
/* ==== FUN_0047b850 @ 0047b850 ==== 
 * signature: undefined FUN_0047b850(void)
 * body: 0047b850-0047b89d
 */

int __thiscall FUN_0047b850(int param_1,undefined4 param_2)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  iVar1 = DAT_006566b8;
  if (DAT_006566b8 == 0) {
    iVar1 = FUN_0047c330();
  }
  *(int *)(param_1 + 4) = iVar1 + 0x80;
  if (DAT_006566b8 == 0) {
    FUN_0047c330();
  }
  FUN_0047c620(param_1);
  return param_1;
}


