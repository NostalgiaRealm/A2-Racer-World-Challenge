
/* ==== FUN_0047b8a0 @ 0047b8a0 ==== 
 * signature: undefined FUN_0047b8a0(void)
 * body: 0047b8a0-0047b8fc
 */

int __thiscall FUN_0047b8a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = param_2;
  if (DAT_006566b8 == 0) {
    FUN_0047c330();
  }
  FUN_0047c620(param_1);
  pvVar1 = _malloc(0x4c);
  *(void **)(param_1 + 4) = pvVar1;
  if (pvVar1 != (void *)0x0) {
    FUN_0047c6a0(param_2,param_3,param_4);
  }
  return param_1;
}


