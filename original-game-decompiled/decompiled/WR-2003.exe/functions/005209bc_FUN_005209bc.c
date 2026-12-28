
/* ==== FUN_005209bc @ 005209bc ==== 
 * signature: undefined FUN_005209bc(void)
 * body: 005209bc-00520a03
 */

undefined4 __thiscall FUN_005209bc(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0053d660();
  if ((param_2 < uVar1) && (*(uint *)(param_1 + 0x98) != param_2)) {
    *(uint *)(param_1 + 0x98) = param_2;
    FUN_00520763();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


