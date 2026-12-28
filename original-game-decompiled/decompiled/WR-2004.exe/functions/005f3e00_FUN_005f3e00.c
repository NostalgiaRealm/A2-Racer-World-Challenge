
/* ==== FUN_005f3e00 @ 005f3e00 ==== 
 * signature: undefined FUN_005f3e00(void)
 * body: 005f3e00-005f3fc5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f3e00(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  FUN_005d0e40(DAT_00659790);
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_getmergeset__started__006534b0);
  }
  iVar3 = DAT_00659780 + 1;
  do {
    DAT_00659780 = iVar3;
    if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
      iVar3 = FUN_005d0e40(DAT_00659790);
      if (DAT_00658eb4 == 0) {
        pcVar5 = FUN_005f4000;
      }
      else {
        pcVar5 = FUN_005f3fd0;
      }
      FUN_0060697e(DAT_00659790 + 4,iVar3,4,pcVar5);
      if (DAT_00659760 == 0) {
        DAT_00659be8 = DAT_00659be8 + iVar3;
        if (DAT_00659bf0 < iVar3) {
          DAT_00659bf0 = iVar3;
        }
      }
      else {
        _DAT_00659bf8 = _DAT_00659bf8 + iVar3;
      }
      if (1 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_getmergeset___d_merges_found_0065348c,iVar3);
      }
      return;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x4000000) == 0) {
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000000;
      *(int *)(param_1 + 0x48) = iVar3;
      if (*(int *)(param_1 + 0x3c) != 0) {
        piVar4 = (int *)(*(int *)(param_1 + 0x3c) + 4);
        iVar3 = *piVar4;
        while (iVar3 != 0) {
          piVar4 = piVar4 + 1;
          *(uint *)(iVar3 + 0x50) = *(uint *)(iVar3 + 0x50) & 0xffffdfff;
          iVar3 = *piVar4;
        }
      }
      iVar3 = *(int *)(param_1 + 0x38);
      if (iVar3 != 0) {
        piVar4 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        while (iVar3 != 0) {
          uVar1 = *(uint *)(iVar3 + 0xc);
          piVar4 = piVar4 + 1;
          if (((uVar1 & 0x2000000) == 0) || ((uVar1 & 0x4000000) != 0)) {
            iVar2 = *(int *)(iVar3 + 4);
            if (iVar2 == param_1) {
              iVar2 = *(int *)(iVar3 + 8);
            }
            if ((*(uint *)(iVar2 + 0x50) & 0x2000) == 0) {
              if (*(int *)(iVar2 + 0x48) != DAT_00659780) {
                *(uint *)(iVar3 + 0xc) = uVar1 & 0xfbffffff | 0x2000000;
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x2000;
                iVar2 = FUN_005f7390(param_1,iVar2);
                if (iVar2 != 0) {
                  uVar1 = *(uint *)(iVar3 + 0xc) | 0x4000000;
                  goto LAB_005f3f1b;
                }
              }
            }
            else {
              uVar1 = uVar1 & 0xfbffffff | 0x2000000;
LAB_005f3f1b:
              *(uint *)(iVar3 + 0xc) = uVar1;
            }
          }
          iVar3 = *piVar4;
        }
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
    iVar3 = DAT_00659780;
  } while( true );
}


