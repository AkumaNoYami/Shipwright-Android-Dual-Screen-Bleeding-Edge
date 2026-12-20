#ifndef RANDOMIZER_HOOK_HANDLERS_H
#define RANDOMIZER_HOOK_HANDLERS_H

uint32_t RandomizerReturnCurrentlyQueuedItem();

// Number of Archipelago items that were already counted as received but are not yet in the player's inventory.
uint32_t RandomizerGetPendingArchipelagoItemCount();

#endif // RANDOMIZER_HOOK_HANDLERS_H