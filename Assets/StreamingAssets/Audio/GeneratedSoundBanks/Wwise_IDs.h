/////////////////////////////////////////////////////////////////////////////////////////////////////
//
// Audiokinetic Wwise generated include file. Do not edit.
//
/////////////////////////////////////////////////////////////////////////////////////////////////////

#ifndef __WWISE_IDS_H__
#define __WWISE_IDS_H__

#include <AK/SoundEngine/Common/AkTypes.h>

namespace AK
{
    namespace EVENTS
    {
        static const AkUniqueID BEACH = 4075332698U;
        static const AkUniqueID BEACH_BONUS = 1334989106U;
        static const AkUniqueID CAVE = 4122393694U;
        static const AkUniqueID CAVE_BONUS = 3819098726U;
        static const AkUniqueID FOREST_BONUS = 3860124422U;
        static const AkUniqueID FORESTA = 1732344827U;
        static const AkUniqueID FORESTB = 1732344824U;
        static const AkUniqueID START = 1281810935U;
        static const AkUniqueID STOP_ALL = 452547817U;
        static const AkUniqueID TENSION_0 = 2191799932U;
        static const AkUniqueID TENSION_50 = 562151499U;
        static const AkUniqueID TENSION_100 = 38549221U;
        static const AkUniqueID WHALE = 2774797848U;
    } // namespace EVENTS

    namespace STATES
    {
        namespace BEACH_BONUS
        {
            static const AkUniqueID GROUP = 1334989106U;

            namespace STATE
            {
                static const AkUniqueID BEACH = 4075332698U;
                static const AkUniqueID BONUS = 2356001030U;
                static const AkUniqueID NONE = 748895195U;
            } // namespace STATE
        } // namespace BEACH_BONUS

        namespace BEACH_WHALE
        {
            static const AkUniqueID GROUP = 540604660U;

            namespace STATE
            {
                static const AkUniqueID BEACH = 4075332698U;
                static const AkUniqueID NONE = 748895195U;
                static const AkUniqueID WHALE = 2774797848U;
            } // namespace STATE
        } // namespace BEACH_WHALE

        namespace CAVE_BONUS
        {
            static const AkUniqueID GROUP = 3819098726U;

            namespace STATE
            {
                static const AkUniqueID BONUS = 2356001030U;
                static const AkUniqueID CAVE = 4122393694U;
                static const AkUniqueID NONE = 748895195U;
            } // namespace STATE
        } // namespace CAVE_BONUS

        namespace FOREST_BONUS
        {
            static const AkUniqueID GROUP = 3860124422U;

            namespace STATE
            {
                static const AkUniqueID BONUS = 2356001030U;
                static const AkUniqueID FOREST = 491961918U;
                static const AkUniqueID NONE = 748895195U;
            } // namespace STATE
        } // namespace FOREST_BONUS

        namespace FORESTA_B
        {
            static const AkUniqueID GROUP = 635963960U;

            namespace STATE
            {
                static const AkUniqueID FORESTA = 1732344827U;
                static const AkUniqueID FORESTB = 1732344824U;
                static const AkUniqueID NONE = 748895195U;
            } // namespace STATE
        } // namespace FORESTA_B

        namespace MASTER
        {
            static const AkUniqueID GROUP = 4056684167U;

            namespace STATE
            {
                static const AkUniqueID BEACH = 4075332698U;
                static const AkUniqueID CAVE = 4122393694U;
                static const AkUniqueID FOREST = 491961918U;
                static const AkUniqueID NONE = 748895195U;
            } // namespace STATE
        } // namespace MASTER

        namespace TENSION
        {
            static const AkUniqueID GROUP = 1571361561U;

            namespace STATE
            {
                static const AkUniqueID FULL = 2510516222U;
                static const AkUniqueID HALF = 3633416822U;
                static const AkUniqueID NONE = 748895195U;
                static const AkUniqueID ZERO = 766521211U;
            } // namespace STATE
        } // namespace TENSION

    } // namespace STATES

    namespace GAME_PARAMETERS
    {
        static const AkUniqueID TENSION_FOREST = 950780167U;
    } // namespace GAME_PARAMETERS

    namespace BANKS
    {
        static const AkUniqueID INIT = 1355168291U;
        static const AkUniqueID MAIN = 3161908922U;
    } // namespace BANKS

    namespace BUSSES
    {
        static const AkUniqueID MASTER_AUDIO_BUS = 3803692087U;
    } // namespace BUSSES

    namespace AUDIO_DEVICES
    {
        static const AkUniqueID NO_OUTPUT = 2317455096U;
        static const AkUniqueID SYSTEM = 3859886410U;
    } // namespace AUDIO_DEVICES

}// namespace AK

#endif // __WWISE_IDS_H__
