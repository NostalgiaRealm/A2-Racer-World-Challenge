
/* ==== FUN_005f98f0 @ 005f98f0 ==== 
 * signature: undefined FUN_005f98f0(void)
 * body: 005f98f0-005f9a3e
 */

void FUN_005f98f0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = param_1;
  if (param_1 != 0) {
    if (DAT_00667e20 == 0) {
      FUN_00424060(s_qhull_warning__no_facets_printed_0065f6c0);
    }
    uVar3 = param_5;
    switch(param_2) {
    case 7:
      if (((DAT_006677a4 != 4) || (-1 < DAT_006675b0)) || (DAT_00667660 != 0))
      goto switchD_005f992b_caseD_e;
      DAT_00667e38 = DAT_00667e38 + 1;
      param_1 = 0;
      for (iVar1 = param_3; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
          iVar1 = *(int *)(iVar1 + 0x30)) {
        FUN_005f9a70(iVar2,iVar1,&param_1,uVar3);
      }
      if (param_4 != 0) {
        piVar4 = (int *)(param_4 + 4);
        iVar1 = *piVar4;
        while (iVar1 != 0) {
          piVar4 = piVar4 + 1;
          FUN_005f9a70(iVar2,iVar1,&param_1,uVar3);
          iVar1 = *piVar4;
        }
      }
      if ((param_1 != DAT_00667ea4) || (DAT_00667e1c != DAT_00667ea4)) {
        FUN_00424060(s_qhull_internal_error__qh_printen_0065f664,DAT_00667ea4,DAT_00667e1c,param_1);
        FUN_005e77f0(5,0,0);
        return;
      }
      break;
    case 9:
    case 0xb:
    case 0xc:
      if (DAT_00667590 != 0) {
        FUN_005592e1(iVar2,&DAT_0065f65c);
        return;
      }
      break;
    case 0xe:
switchD_005f992b_caseD_e:
      FUN_005592e1(iVar2,&DAT_0065f658);
      return;
    case 0x14:
      if (DAT_00667590 != 0) {
        FUN_005592e1(iVar2,&DAT_0065f65c);
      }
    }
  }
  return;
}


