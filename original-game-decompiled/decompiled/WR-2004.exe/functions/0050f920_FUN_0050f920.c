
/* ==== FUN_0050f920 @ 0050f920 ==== 
 * signature: undefined FUN_0050f920(void)
 * body: 0050f920-0050f9a8
 */

void __thiscall FUN_0050f920(int param_1,undefined4 *param_2)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xbc);
  *(undefined4 *)(param_1 + 0xb0) = 3;
  *(undefined4 *)(iVar2 + 0x50) = 0;
  *(undefined4 *)(iVar2 + 0x54) = 0;
  *(undefined4 *)(iVar2 + 0x58) = 0;
  pbVar1 = (byte *)(*(int *)(param_1 + 0xbc) + 0x14);
  *pbVar1 = *pbVar1 & 0xfe;
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0xd0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xcc) = 0xbf800000;
  *(undefined1 *)(param_1 + 0xd4) = 1;
  FUN_0050f9b0(*param_2);
  return;
}


