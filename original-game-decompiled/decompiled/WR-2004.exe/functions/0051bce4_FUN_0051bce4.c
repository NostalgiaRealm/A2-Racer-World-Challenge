
/* ==== FUN_0051bce4 @ 0051bce4 ==== 
 * signature: undefined FUN_0051bce4(void)
 * body: 0051bce4-0051bd36
 */

void __thiscall FUN_0051bce4(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_005349b0();
  cVar1 = FUN_00476060(uVar2);
  if (cVar1 != '\0') {
    *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  }
  uVar2 = FUN_005383b0(param_2,0,0xffffffff);
  FUN_0051bd37(uVar2);
  return;
}


