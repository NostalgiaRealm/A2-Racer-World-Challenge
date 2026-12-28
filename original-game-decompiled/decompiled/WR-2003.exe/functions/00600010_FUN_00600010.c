
/* ==== FUN_00600010 @ 00600010 ==== 
 * signature: undefined FUN_00600010(void)
 * body: 00600010-0060017f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00600010(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  
  DAT_00667e38 = DAT_00667e38 + 1;
  do {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
      iVar2 = FUN_005dc790(DAT_00667e48);
      if (DAT_0066756c == 0) {
        pcVar6 = (code *)&DAT_005ffff0;
      }
      else {
        pcVar6 = FUN_005fffc0;
      }
      FUN_0061300e(DAT_00667e48 + 4,iVar2,4,pcVar6);
      if (DAT_00667e18 == 0) {
        DAT_00668278 = DAT_00668278 + iVar2;
        if (DAT_00668280 < iVar2) {
          DAT_00668280 = iVar2;
        }
      }
      else {
        _DAT_00668288 = _DAT_00668288 + iVar2;
      }
      if (1 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_getmergeset_initial___d_merge_006619d0,iVar2);
      }
      return;
    }
    *(int *)(param_1 + 0x48) = DAT_00667e38;
    iVar2 = *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000000;
    if (iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 4);
      piVar4 = (int *)(iVar2 + 8);
      while (iVar1 != 0) {
        if (((*(int *)(iVar1 + 0x48) != DAT_00667e38) &&
            (iVar2 = FUN_00603410(param_1,iVar1), iVar2 != 0)) && (*(int *)(iVar1 + 0x38) != 0)) {
          piVar3 = (int *)(*(int *)(iVar1 + 0x38) + 4);
          iVar2 = *piVar3;
          while (iVar2 != 0) {
            piVar3 = piVar3 + 1;
            iVar5 = *(int *)(iVar2 + 4);
            if (iVar5 == iVar1) {
              iVar5 = *(int *)(iVar2 + 8);
            }
            if (param_1 == iVar5) {
              *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x4000000;
              break;
            }
            iVar2 = *piVar3;
          }
        }
        iVar1 = *piVar4;
        piVar4 = piVar4 + 1;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar4 = (int *)(*(int *)(param_1 + 0x38) + 4);
      iVar2 = *piVar4;
      while (iVar2 != 0) {
        piVar4 = piVar4 + 1;
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x2000000;
        iVar2 = *piVar4;
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
  } while( true );
}


