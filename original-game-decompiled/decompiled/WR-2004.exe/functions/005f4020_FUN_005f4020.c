
/* ==== FUN_005f4020 @ 005f4020 ==== 
 * signature: undefined FUN_005f4020(void)
 * body: 005f4020-005f4189
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f4020(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  code *pcVar6;
  
  DAT_00659780 = DAT_00659780 + 1;
  do {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
      iVar2 = FUN_005d0e40(DAT_00659790);
      if (DAT_00658eb4 == 0) {
        pcVar6 = FUN_005f4000;
      }
      else {
        pcVar6 = FUN_005f3fd0;
      }
      FUN_0060697e(DAT_00659790 + 4,iVar2,4,pcVar6);
      if (DAT_00659760 == 0) {
        DAT_00659bc0 = DAT_00659bc0 + iVar2;
        if (DAT_00659bc8 < iVar2) {
          DAT_00659bc8 = iVar2;
        }
      }
      else {
        _DAT_00659bd0 = _DAT_00659bd0 + iVar2;
      }
      if (1 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_getmergeset_initial___d_merge_006534cc,iVar2);
      }
      return;
    }
    *(int *)(param_1 + 0x48) = DAT_00659780;
    iVar2 = *(int *)(param_1 + 0x3c);
    *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000000;
    if (iVar2 != 0) {
      piVar5 = (int *)(iVar2 + 4);
      iVar2 = *(int *)(iVar2 + 4);
      while (iVar2 != 0) {
        piVar5 = piVar5 + 1;
        if (((*(int *)(iVar2 + 0x48) != DAT_00659780) &&
            (iVar1 = FUN_005f7390(param_1,iVar2), iVar1 != 0)) && (*(int *)(iVar2 + 0x38) != 0)) {
          piVar4 = (int *)(*(int *)(iVar2 + 0x38) + 4);
          iVar1 = *piVar4;
          while (iVar1 != 0) {
            iVar3 = *(int *)(iVar1 + 4);
            piVar4 = piVar4 + 1;
            if (iVar3 == iVar2) {
              iVar3 = *(int *)(iVar1 + 8);
            }
            if (param_1 == iVar3) {
              *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 0x4000000;
              break;
            }
            iVar1 = *piVar4;
          }
        }
        iVar2 = *piVar5;
      }
    }
    if (*(int *)(param_1 + 0x38) != 0) {
      piVar5 = (int *)(*(int *)(param_1 + 0x38) + 4);
      iVar2 = *piVar5;
      while (iVar2 != 0) {
        piVar5 = piVar5 + 1;
        *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) | 0x2000000;
        iVar2 = *piVar5;
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
  } while( true );
}


