
/* ==== FUN_005edb10 @ 005edb10 ==== 
 * signature: undefined FUN_005edb10(void)
 * body: 005edb10-005edc47
 */

void FUN_005edb10(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar2 = param_1;
  if (param_1 != 0) {
    if (DAT_00659768 == 0) {
      FUN_004238b0(s_qhull_warning__no_facets_printed_0065117c);
    }
    uVar3 = param_5;
    switch(param_2) {
    case 7:
      if (((DAT_006590ec != 4) || (-1 < DAT_00658ef8)) || (DAT_00658fa8 != 0))
      goto switchD_005edb4a_caseD_e;
      DAT_00659780 = DAT_00659780 + 1;
      param_1 = 0;
      for (iVar1 = param_3; (iVar1 != 0 && (*(int *)(iVar1 + 0x30) != 0));
          iVar1 = *(int *)(iVar1 + 0x30)) {
        FUN_005edc70(iVar2,iVar1,&param_1,uVar3);
      }
      if (param_4 != 0) {
        piVar4 = (int *)(param_4 + 4);
        iVar1 = *piVar4;
        while (iVar1 != 0) {
          piVar4 = piVar4 + 1;
          FUN_005edc70(iVar2,iVar1,&param_1,uVar3);
          iVar1 = *piVar4;
        }
      }
      if ((param_1 != DAT_006597ec) || (DAT_00659764 != DAT_006597ec)) {
        FUN_004238b0(s_qhull_internal_error__qh_printen_00651120,DAT_006597ec,DAT_00659764,param_1);
        FUN_005dbda0(5,0,0);
        return;
      }
      break;
    case 9:
    case 0xb:
    case 0xc:
    case 0x14:
      if (DAT_00658ed8 != 0) {
        FUN_00553791(iVar2,&DAT_00651114);
      }
      break;
    case 0xe:
switchD_005edb4a_caseD_e:
      FUN_00553791(iVar2,&DAT_0065111c);
      return;
    }
  }
  return;
}


