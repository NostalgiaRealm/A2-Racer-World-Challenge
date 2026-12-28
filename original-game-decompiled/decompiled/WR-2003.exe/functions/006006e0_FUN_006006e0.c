
/* ==== FUN_006006e0 @ 006006e0 ==== 
 * signature: undefined FUN_006006e0(void)
 * body: 006006e0-006009d9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_006006e0(void)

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
  iVar4 = FUN_005dbf90(DAT_00667e4c);
  if (iVar4 == 0) {
    return 0;
  }
  do {
    iVar1 = *(int *)(iVar4 + 8);
    iVar5 = *(int *)(iVar4 + 0xc);
    iVar2 = *(int *)(iVar4 + 0x10);
    FUN_005e71c0(iVar4,0x18);
    if ((*(uint *)(iVar1 + 0x50) & 0x400) == 0) {
      *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0x9fffffff;
      if (DAT_00667770 + -1 == DAT_006684b0) {
        DAT_006675d0 = DAT_00667758;
        DAT_00667ef0 = DAT_00667758;
      }
      if (iVar2 == 7) {
        _DAT_006682f0 = _DAT_006682f0 + 1;
        uVar3 = *(uint *)(iVar5 + 0x50);
        while ((uVar3 & 0x400) != 0) {
          if (*(int *)(iVar5 + 0x20) == 0) {
            FUN_00424060(s_qhull_internal_error__qh_merge_d_00661c4c,*(undefined4 *)(iVar1 + 0x4c),
                         *(undefined4 *)(iVar5 + 0x4c));
            FUN_005ee260(5,iVar1,iVar5);
          }
          iVar5 = *(int *)(iVar5 + 0x20);
          uVar3 = *(uint *)(iVar5 + 0x50);
        }
        if (iVar1 == iVar5) {
          FUN_005fef10(iVar1);
        }
        else {
          if (1 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_merge_degenredundant__facet_f_00661c08,
                         *(undefined4 *)(iVar1 + 0x4c),*(undefined4 *)(iVar5 + 0x4c));
          }
          FUN_006018c0(iVar1,iVar5,0,0,0);
          local_24 = local_24 + 1;
        }
      }
      else {
        iVar4 = FUN_005dc790(*(undefined4 *)(iVar1 + 0x3c));
        if (iVar4 == 0) {
          DAT_00668088 = DAT_00668088 + 1;
          if (1 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_merge_degenredundant__facet_f_00661bc8,
                         *(undefined4 *)(iVar1 + 0x4c));
          }
          FUN_005de8c0(iVar1);
          FUN_005e2ac0(iVar1,&DAT_00667d78);
          DAT_00667d7c = DAT_00667d7c + 1;
          iVar4 = *(int *)(iVar1 + 0x34);
          *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) | 0x400;
          *(undefined4 *)(iVar1 + 0x20) = 0;
          if (iVar4 != 0) {
            piVar6 = (int *)(iVar4 + 4);
            iVar4 = *(int *)(iVar4 + 4);
            while (iVar4 != 0) {
              piVar6 = piVar6 + 1;
              FUN_005dbf30(*(undefined4 *)(iVar4 + 0xc),iVar1);
              if (*(int *)(*(int *)(iVar4 + 0xc) + 4) == 0) {
                DAT_00668080 = DAT_00668080 + 1;
                if (1 < DAT_006675d0) {
                  FUN_005592e1(DAT_00667d54,s_qh_merge_degenredundant__deleted_00661b84,
                               *(uint *)(iVar4 + 0x14) & 0xffffff,*(undefined4 *)(iVar1 + 0x4c));
                }
                *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 0x8000000;
                FUN_005dbc20(&DAT_00667e58,iVar4);
              }
              iVar4 = *piVar6;
            }
          }
          local_24 = local_24 + 1;
        }
        else if (iVar4 < DAT_006677a4) {
          iVar5 = FUN_005ff590(iVar1,&local_20,local_10,local_18);
          if (1 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_merge_degenredundant__facet_f_00661b34,
                         *(undefined4 *)(iVar1 + 0x4c),iVar4,*(undefined4 *)(iVar5 + 0x4c),local_20,
                         uStack_1c);
          }
          FUN_006018c0(iVar1,iVar5,local_10,local_18,0);
          local_24 = local_24 + 1;
          if (DAT_006676e8 != 0) {
            _DAT_00668078 = _DAT_00668078 + (double)CONCAT44(uStack_1c,local_20);
            DAT_00668068 = DAT_00668068 + 1;
            if ((double)CONCAT44(_DAT_00668074,_DAT_00668070) < (double)CONCAT44(uStack_1c,local_20)
               ) {
              _DAT_00668070 = local_20;
              _DAT_00668074 = uStack_1c;
            }
          }
        }
      }
    }
    iVar4 = FUN_005dbf90(DAT_00667e4c);
  } while (iVar4 != 0);
  return local_24;
}


