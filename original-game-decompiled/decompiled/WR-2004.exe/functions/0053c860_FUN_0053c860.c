
/* ==== FUN_0053c860 @ 0053c860 ==== 
 * signature: undefined FUN_0053c860(void)
 * body: 0053c860-0053c8c6
 */

void __fastcall FUN_0053c860(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (0.1 < ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208))) {
      FUN_004d1b50(1);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x28);
    FUN_004d1ac0(CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(*(int *)(iVar1 + 0x98) + 0x18)));
    FUN_004d1b40(2);
    FUN_004d1b30(0);
  }
  return;
}


