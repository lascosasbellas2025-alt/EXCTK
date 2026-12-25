#include <juce_audio_utils/juce_audio_utils.h>

// Fase 1: instrumento VST3 minimo. Todavia NO importa, analiza ni reproduce audio.
class ExctkEditor final : public juce::AudioProcessorEditor
{
public:
    explicit ExctkEditor (juce::AudioProcessor& p) : AudioProcessorEditor (p)
    {
        setSize (640, 360);
    }

    void paint (juce::Graphics& g) override
    {
        g.fillAll (juce::Colour (0xff17181b));
        auto area = getLocalBounds().reduced (32);
        g.setColour (juce::Colours::orange);
        g.setFont (juce::Font (juce::FontOptions (52.0f, juce::Font::bold)));
        g.drawText ("EXCTK", area.removeFromTop (60), juce::Justification::left);
        g.setColour (juce::Colours::white);
        g.setFont (juce::Font (juce::FontOptions (20.0f, juce::Font::italic)));
        g.drawText ("Elmer Landana", area.removeFromTop (28), juce::Justification::left);
        g.setFont (juce::Font (juce::FontOptions (15.0f)));
        g.drawText (juce::String::fromUTF8 ("Fase 1: base del plugin. Importación y análisis aún no implementados."),
                    area, juce::Justification::centred);
    }
};

class ExctkProcessor final : public juce::AudioProcessor
{
public:
    ExctkProcessor()
        : AudioProcessor (BusesProperties().withOutput ("Output", juce::AudioChannelSet::stereo(), true)) {}

    const juce::String getName() const override              { return "EXCTK"; }
    void prepareToPlay (double, int) override                {}
    void releaseResources() override                         {}
    bool isBusesLayoutSupported (const BusesLayout& l) const override
    {
        return l.getMainOutputChannelSet() == juce::AudioChannelSet::stereo();
    }
    void processBlock (juce::AudioBuffer<float>& buffer, juce::MidiBuffer&) override
    {
        buffer.clear();
    }

    juce::AudioProcessorEditor* createEditor() override      { return new ExctkEditor (*this); }
    bool hasEditor() const override                          { return true; }
    bool acceptsMidi() const override                        { return true; }
    bool producesMidi() const override                       { return false; }
    double getTailLengthSeconds() const override             { return 0.0; }
    int getNumPrograms() override                            { return 1; }
    int getCurrentProgram() override                         { return 0; }
    void setCurrentProgram (int) override                    {}
    const juce::String getProgramName (int) override         { return {}; }
    void changeProgramName (int, const juce::String&) override {}

    // Sin parametros aun: el estado real se anade cuando existan samples.
    void getStateInformation (juce::MemoryBlock&) override   {}
    void setStateInformation (const void*, int) override     {}
};

juce::AudioProcessor* JUCE_CALLTYPE createPluginFilter() { return new ExctkProcessor(); }
