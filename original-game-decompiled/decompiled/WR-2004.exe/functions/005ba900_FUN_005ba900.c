
/* ==== FUN_005ba900 @ 005ba900 ==== 
 * signature: undefined FUN_005ba900(void)
 * body: 005ba900-005ba90d
 */

undefined4 __fastcall FUN_005ba900(int param_1)

{
  if (*(int *)(param_1 + 0x40) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x10);
  }
  return 0;
}


