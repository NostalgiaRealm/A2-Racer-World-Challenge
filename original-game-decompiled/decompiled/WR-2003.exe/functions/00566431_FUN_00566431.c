
/* ==== FUN_00566431 @ 00566431 ==== 
 * signature: undefined FUN_00566431(void)
 * body: 00566431-00566476
 */

undefined4 __fastcall FUN_00566431(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00565a71(0xc,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_00565a71(8,0);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_00566477(param_1);
    }
    uVar2 = FUN_0056659d(uVar2);
  }
  return uVar2;
}


