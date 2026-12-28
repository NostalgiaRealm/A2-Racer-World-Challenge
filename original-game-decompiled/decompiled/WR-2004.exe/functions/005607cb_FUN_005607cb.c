
/* ==== FUN_005607cb @ 005607cb ==== 
 * signature: undefined FUN_005607cb(void)
 * body: 005607cb-00560865
 */

void __thiscall FUN_005607cb(int *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = param_1[1];
  if ((uVar2 & 0xf) == 1) {
    return;
  }
  if ((uVar2 & 0xf) == 3) {
    return;
  }
  if (*param_1 != 0) {
    FUN_00560752(3);
    return;
  }
  if ((param_2 == (undefined1 *)0x0) || (param_3 == 0)) {
    uVar2 = uVar2 & 0xfffffff1 | 1;
    goto LAB_0056085e;
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      iVar1 = FUN_0055ff41(0xc,0);
      if (iVar1 == 0) goto LAB_00560849;
      iVar1 = FUN_0056097f(*param_2);
    }
    else {
      iVar1 = FUN_0055ff41(0x10,0);
      if (iVar1 == 0) {
LAB_00560849:
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_005609bd(param_2,param_3);
      }
    }
    *param_1 = iVar1;
    if (iVar1 != 0) {
      return;
    }
    uVar2 = param_1[1];
  }
  uVar2 = uVar2 & 0xfffffff3 | 3;
LAB_0056085e:
  param_1[1] = uVar2;
  return;
}


