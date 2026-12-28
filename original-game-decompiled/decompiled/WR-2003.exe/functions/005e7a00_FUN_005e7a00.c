
/* ==== FUN_005e7a00 @ 005e7a00 ==== 
 * signature: undefined FUN_005e7a00(void)
 * body: 005e7a00-005e7b5a
 */

void FUN_005e7a00(undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (DAT_00667d54 != 0) {
    if (param_2 != 0) {
      FUN_00424060(s__s_FACET__0065a64c,param_1);
      FUN_005fa0a0(DAT_00667d54,param_2);
    }
    if ((param_3 != 0) && (DAT_00667d54 != 0)) {
      FUN_00424060(s__s_OTHER_FACET__0065a638,param_1);
      FUN_005fa0a0(DAT_00667d54,param_3);
    }
    if (param_4 != 0) {
      FUN_00424060(s__s_RIDGE__0065a62c,param_1);
      FUN_005fd700(DAT_00667d54,param_4);
      iVar1 = *(int *)(param_4 + 4);
      if (((iVar1 != 0) && (iVar1 != param_2)) && (iVar1 != param_3)) {
        FUN_005fa0a0(DAT_00667d54,iVar1);
      }
      iVar1 = *(int *)(param_4 + 8);
      if (((iVar1 != 0) && (iVar1 != param_2)) && (iVar1 != param_3)) {
        FUN_005fa0a0(DAT_00667d54,iVar1);
      }
      if (param_2 == 0) {
        param_2 = *(int *)(param_4 + 4);
      }
      if ((param_3 == 0) && (param_3 = *(int *)(param_4 + 4), param_3 == param_2)) {
        param_3 = *(int *)(param_4 + 8);
      }
    }
    if (param_5 != 0) {
      FUN_00424060(s__s_VERTEX__0065a620,param_1);
      FUN_005fd980(DAT_00667d54,param_5);
    }
    if ((((DAT_00667d50 != 0) && (DAT_006675b4 != 0)) && (param_2 != 0)) &&
       ((DAT_00667e24 == 0 && (DAT_006675d0 == 0)))) {
      FUN_00424060(s_ERRONEOUS_and_NEIGHBORING_FACETS_0065a5f4);
      puVar2 = &DAT_00667670;
      do {
        FUN_005fd0b0(DAT_00667d50,*puVar2,param_2,param_3,0);
        puVar2 = puVar2 + 1;
      } while ((int)puVar2 < 0x6676e0);
    }
  }
  return;
}


