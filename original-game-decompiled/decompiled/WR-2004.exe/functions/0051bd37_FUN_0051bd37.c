
/* ==== FUN_0051bd37 @ 0051bd37 ==== 
 * signature: undefined FUN_0051bd37(void)
 * body: 0051bd37-0051bd7e
 */

undefined4 __thiscall FUN_0051bd37(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_00538060();
  if ((param_2 < uVar1) && (*(uint *)(param_1 + 0x98) != param_2)) {
    *(uint *)(param_1 + 0x98) = param_2;
    FUN_0051bade();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


