
/* ==== FUN_004869a0 @ 004869a0 ==== 
 * signature: undefined FUN_004869a0(void)
 * body: 004869a0-004869dc
 */

void __thiscall FUN_004869a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    *(undefined4 *)(iVar2 + *(int *)(*(int *)(param_1 + 8) + 0x18)) = param_2;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + 4 + iVar2) = param_3;
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + 0x18) + 8 + iVar2) = param_4;
    iVar2 = iVar2 + 0x10;
  } while (iVar2 < 0x40);
  pbVar1 = (byte *)(*(int *)(param_1 + 8) + 0x1c);
  *pbVar1 = *pbVar1 | 2;
  return;
}


