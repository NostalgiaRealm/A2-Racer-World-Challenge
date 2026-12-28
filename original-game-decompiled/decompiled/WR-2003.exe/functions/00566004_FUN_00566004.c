
/* ==== FUN_00566004 @ 00566004 ==== 
 * signature: undefined FUN_00566004(void)
 * body: 00566004-00566068
 */

int * __thiscall FUN_00566004(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((char)param_2 != '\0') {
    iVar1 = FUN_00565d9e();
    if (iVar1 == 0) {
      iVar1 = FUN_00566431();
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
      else {
        iVar1 = FUN_00565a71(0xc,0);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_005664af(param_2);
        }
        FUN_00566486(uVar2);
      }
    }
    else {
      FUN_005661ee(param_2);
    }
  }
  return param_1;
}


