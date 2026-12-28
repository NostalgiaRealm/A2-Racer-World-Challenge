
/* ==== FUN_00566069 @ 00566069 ==== 
 * signature: undefined FUN_00566069(void)
 * body: 00566069-005660d4
 */

int * __thiscall FUN_00566069(int *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    iVar1 = FUN_00565d9e();
    if (iVar1 == 0) {
      iVar1 = FUN_00566431();
      *param_1 = iVar1;
      if (iVar1 == 0) {
        param_1[1] = param_1[1] & 0xfffffff3U | 3;
      }
      else {
        iVar1 = FUN_00565a71(0x10,0);
        if (iVar1 == 0) {
          uVar2 = 0;
        }
        else {
          uVar2 = FUN_005664ed(param_2,0);
        }
        FUN_00566486(uVar2);
      }
    }
    else {
      FUN_00566207(param_2);
    }
  }
  return param_1;
}


