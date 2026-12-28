
/* ==== FUN_005604d4 @ 005604d4 ==== 
 * signature: undefined FUN_005604d4(void)
 * body: 005604d4-00560538
 */

int * __thiscall FUN_005604d4(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_2 != '\0') {
    iVar1 = FUN_0056026e();
    if (iVar1 == 0) {
      iVar1 = FUN_00560901();
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
      else {
        iVar1 = FUN_0055ff41(0xc,0);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_0056097f(param_2);
        }
        FUN_00560956(uVar2);
      }
    }
    else {
      FUN_005606be(param_2);
    }
  }
  return param_1;
}


