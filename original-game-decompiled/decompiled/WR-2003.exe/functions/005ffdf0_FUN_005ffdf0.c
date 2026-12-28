
/* ==== FUN_005ffdf0 @ 005ffdf0 ==== 
 * signature: undefined FUN_005ffdf0(void)
 * body: 005ffdf0-005fffb3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ffdf0(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  
  FUN_005dc790(DAT_00667e48);
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_getmergeset__started__006619b4);
  }
  DAT_00667e38 = DAT_00667e38 + 1;
  do {
    if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
      iVar3 = FUN_005dc790(DAT_00667e48);
      if (DAT_0066756c == 0) {
        pcVar5 = (code *)&DAT_005ffff0;
      }
      else {
        pcVar5 = FUN_005fffc0;
      }
      FUN_0061300e(DAT_00667e48 + 4,iVar3,4,pcVar5);
      if (DAT_00667e18 == 0) {
        DAT_006682a0 = DAT_006682a0 + iVar3;
        if (DAT_006682a8 < iVar3) {
          DAT_006682a8 = iVar3;
        }
      }
      else {
        _DAT_006682b0 = _DAT_006682b0 + iVar3;
      }
      if (1 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_getmergeset___d_merges_found_00661990,iVar3);
      }
      return;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x4000000) == 0) {
      iVar3 = *(int *)(param_1 + 0x3c);
      *(int *)(param_1 + 0x48) = DAT_00667e38;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x4000000;
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar3 + 4);
        piVar4 = (int *)(iVar3 + 8);
        while (iVar2 != 0) {
          *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffdfff;
          iVar2 = *piVar4;
          piVar4 = piVar4 + 1;
        }
      }
      iVar3 = *(int *)(param_1 + 0x38);
      if (iVar3 != 0) {
        piVar4 = (int *)(iVar3 + 4);
        iVar3 = *(int *)(iVar3 + 4);
        while (iVar3 != 0) {
          piVar4 = piVar4 + 1;
          uVar1 = *(uint *)(iVar3 + 0xc);
          if (((uVar1 & 0x2000000) == 0) || ((uVar1 & 0x4000000) != 0)) {
            iVar2 = *(int *)(iVar3 + 4);
            if (iVar2 == param_1) {
              iVar2 = *(int *)(iVar3 + 8);
            }
            if ((*(uint *)(iVar2 + 0x50) & 0x2000) == 0) {
              if (*(int *)(iVar2 + 0x48) != DAT_00667e38) {
                *(uint *)(iVar3 + 0xc) = uVar1 & 0xfbffffff | 0x2000000;
                *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) | 0x2000;
                iVar2 = FUN_00603410(param_1,iVar2);
                if (iVar2 != 0) {
                  uVar1 = *(uint *)(iVar3 + 0xc) | 0x4000000;
                  goto LAB_005fff06;
                }
              }
            }
            else {
              uVar1 = uVar1 & 0xfbffffff | 0x2000000;
LAB_005fff06:
              *(uint *)(iVar3 + 0xc) = uVar1;
            }
          }
          iVar3 = *piVar4;
        }
      }
    }
    param_1 = *(int *)(param_1 + 0x30);
  } while( true );
}


