
/* ==== FUN_005f46e0 @ 005f46e0 ==== 
 * signature: undefined FUN_005f46e0(void)
 * body: 005f46e0-005f49da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_005f46e0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  local_24 = 0;
  iVar4 = FUN_005d0640(DAT_00659794);
  if (iVar4 == 0) {
    return 0;
  }
  do {
    iVar1 = *(int *)(iVar4 + 8);
    iVar5 = *(int *)(iVar4 + 0xc);
    iVar2 = *(int *)(iVar4 + 0x10);
    FUN_005db770(iVar4,0x18);
    if ((*(uint *)(iVar1 + 0x50) & 0x400) == 0) {
      *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0x9fffffff;
      if (DAT_006590b8 + -1 == DAT_00659df8) {
        DAT_00658f18 = DAT_006590a0;
        DAT_00659838 = DAT_006590a0;
      }
      if (iVar2 == 7) {
        _DAT_00659c38 = _DAT_00659c38 + 1;
        uVar3 = *(uint *)(iVar5 + 0x50);
        while ((uVar3 & 0x400) != 0) {
          if (*(int *)(iVar5 + 0x20) == 0) {
            FUN_004238b0(s_qhull_internal_error__qh_merge_d_00653750,*(undefined4 *)(iVar1 + 0x4c),
                         *(undefined4 *)(iVar5 + 0x4c));
            FUN_005e2760(5,iVar1,iVar5);
          }
          iVar5 = *(int *)(iVar5 + 0x20);
          uVar3 = *(uint *)(iVar5 + 0x50);
        }
        if (iVar1 == iVar5) {
          FUN_005f2f40(iVar1);
        }
        else {
          if (1 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_merge_degenredundant__facet_f_00653708,
                         *(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar5 + 0x4c));
          }
          FUN_005f5890(iVar1,iVar5,0,0,0);
          local_24 = local_24 + 1;
        }
      }
      else {
        iVar4 = FUN_005d0e40(*(undefined4 *)(iVar1 + 0x3c));
        if (iVar4 == 0) {
          DAT_006599d0 = DAT_006599d0 + 1;
          if (1 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_merge_degenredundant__facet_f_006536c4,
                         *(undefined4 *)(iVar1 + 0x4c));
          }
          FUN_005d2f30(iVar1);
          FUN_005d7100(iVar1,&DAT_006596c0);
          DAT_006596c4 = DAT_006596c4 + 1;
          iVar4 = *(int *)(iVar1 + 0x34);
          *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x400;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          if (iVar4 != 0) {
            piVar6 = (int *)(iVar4 + 4);
            iVar4 = *(int *)(iVar4 + 4);
            while (iVar4 != 0) {
              piVar6 = piVar6 + 1;
              FUN_005d05e0(*(undefined4 *)(iVar4 + 0xc),iVar1);
              if (*(int *)(*(int *)(iVar4 + 0xc) + 4) == 0) {
                DAT_006599c8 = DAT_006599c8 + 1;
                if (1 < DAT_00658f18) {
                  FUN_00553791(DAT_0065969c,s_qh_merge_degenredundant__deleted_00653680,
                               *(uint *)(iVar4 + 0x14) & 0xffffff,*(undefined4 *)(iVar1 + 0x4c));
                }
                *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x8000000;
                FUN_005d02c0(&DAT_006597a0,iVar4);
              }
              iVar4 = *piVar6;
            }
          }
          local_24 = local_24 + 1;
        }
        else if (iVar4 < DAT_006590ec) {
          iVar5 = FUN_005f35b0(iVar1,&local_20,local_10,local_18);
          if (1 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_merge_degenredundant__facet_f_00653630,
                         *(undefined4 *)(iVar1 + 0x4c),iVar4,*(undefined4 *)(iVar5 + 0x4c),local_20,
                         uStack_1c);
          }
          FUN_005f5890(iVar1,iVar5,local_10,local_18,0);
          local_24 = local_24 + 1;
          if (DAT_00659030 != 0) {
            _DAT_006599c0 = _DAT_006599c0 + (double)CONCAT44(uStack_1c,local_20);
            DAT_006599b0 = DAT_006599b0 + 1;
            if ((double)CONCAT44(_DAT_006599bc,_DAT_006599b8) < (double)CONCAT44(uStack_1c,local_20)
               ) {
              _DAT_006599b8 = local_20;
              _DAT_006599bc = uStack_1c;
            }
          }
        }
      }
    }
    iVar4 = FUN_005d0640(DAT_00659794);
  } while (iVar4 != 0);
  return local_24;
}


