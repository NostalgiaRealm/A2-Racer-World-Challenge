
/* ==== FUN_00541ed0 @ 00541ed0 ==== 
 * signature: undefined FUN_00541ed0(void)
 * body: 00541ed0-00541f34
 */

void __fastcall FUN_00541ed0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xa0) != 0) {
    if (0.1 < ABS(*(float *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x208))) {
      FUN_004d5a20(1);
    }
    iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa0) + 8) + 0x28);
    FUN_004d5990(CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(*(int *)(iVar1 + 0x98) + 0x18)));
    FUN_004d5a10(2);
    FUN_004d5a00(0);
  }
  return;
}


