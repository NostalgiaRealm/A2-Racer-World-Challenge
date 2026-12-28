
/* ==== FUN_005dbfb0 @ 005dbfb0 ==== 
 * signature: undefined FUN_005dbfb0(void)
 * body: 005dbfb0-005dc10a
 */

void FUN_005dbfb0(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_0065969c != 0) {
    if (param_2 != 0) {
      FUN_004238b0(s__s_FACET__0064c068,param_1);
      FUN_005ee2a0(DAT_0065969c,param_2);
    }
    if ((param_3 != 0) && (DAT_0065969c != 0)) {
      FUN_004238b0(s__s_OTHER_FACET__0064c054,param_1);
      FUN_005ee2a0(DAT_0065969c,param_3);
    }
    if (param_4 != 0) {
      FUN_004238b0(s__s_RIDGE__0064c048,param_1);
      FUN_005f1730(DAT_0065969c,param_4);
      iVar1 = *(int *)(param_4 + 4);
      if (((iVar1 != 0) && (iVar1 != param_2)) && (iVar1 != param_3)) {
        FUN_005ee2a0(DAT_0065969c,iVar1);
      }
      iVar1 = *(int *)(param_4 + 8);
      if (((iVar1 != 0) && (iVar1 != param_2)) && (iVar1 != param_3)) {
        FUN_005ee2a0(DAT_0065969c,iVar1);
      }
      if (param_2 == 0) {
        param_2 = *(int *)(param_4 + 4);
      }
      if ((param_3 == 0) && (param_3 = *(int *)(param_4 + 4), param_3 == param_2)) {
        param_3 = *(int *)(param_4 + 8);
      }
    }
    if (param_5 != 0) {
      FUN_004238b0(s__s_VERTEX__0064c03c,param_1);
      FUN_005f19c0(DAT_0065969c,param_5);
    }
    if ((((DAT_00659698 != 0) && (DAT_00658efc != 0)) && (param_2 != 0)) &&
       ((DAT_0065976c == 0 && (DAT_00658f18 == 0)))) {
      FUN_004238b0(s_ERRONEOUS_and_NEIGHBORING_FACETS_0064c010);
      puVar2 = &DAT_00658fb8;
      do {
        FUN_005f10f0(DAT_00659698,*puVar2,param_2,param_3,0);
        puVar2 = puVar2 + 1;
      } while ((int)puVar2 < 0x659028);
    }
  }
  return;
}


