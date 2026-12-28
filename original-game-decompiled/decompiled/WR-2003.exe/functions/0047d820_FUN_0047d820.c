
/* ==== FUN_0047d820 @ 0047d820 ==== 
 * signature: undefined FUN_0047d820(void)
 * body: 0047d820-0047d86d
 */

int __thiscall FUN_0047d820(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  iVar1 = DAT_00664be4;
  if (DAT_00664be4 == 0) {
    iVar1 = FUN_0047e2e0();
  }
  *(int *)(param_1 + 4) = iVar1 + 0x80;
  if (DAT_00664be4 == 0) {
    FUN_0047e2e0();
  }
  FUN_0047e5d0(param_1);
  return param_1;
}


