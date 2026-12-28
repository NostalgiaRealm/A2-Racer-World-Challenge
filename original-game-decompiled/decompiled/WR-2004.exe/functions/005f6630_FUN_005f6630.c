
/* ==== FUN_005f6630 @ 005f6630 ==== 
 * signature: undefined FUN_005f6630(void)
 * body: 005f6630-005f6787
 */

void FUN_005f6630(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (3 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_mergevertex_neighbors__merge_v_00654200,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  if (DAT_006596d4 != 0) {
    FUN_004238b0(s_qh_mergevertex_neighbors__of_f_d_006541b8,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c),DAT_00659710,
                 *(undefined4 *)(*(int *)(DAT_006596d4 + 0xc) + 4));
    FUN_005dbfb0(s_TRACE_006541b0,0,0,0,DAT_006596d4);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (*(int *)(iVar1 + 0x10) == DAT_00659784) {
        FUN_005d05e0(*(undefined4 *)(iVar1 + 0xc),param_1);
        if (*(int *)(*(int *)(iVar1 + 0xc) + 8) == 0) {
          DAT_00659c08 = DAT_00659c08 + 1;
          if (1 < DAT_00658f18) {
            FUN_00553791(DAT_0065969c,s_qh_mergevertex_del__deleted_v_d_w_00654108,
                         *(uint *)(iVar1 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                         *(undefined4 *)(param_2 + 0x4c));
          }
          FUN_005d0770(*(undefined4 *)(param_2 + 0x34),iVar1);
          *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x8000000;
          FUN_005d02c0(&DAT_006597a0,iVar1);
        }
      }
      else {
        FUN_005d0dd0(*(undefined4 *)(iVar1 + 0xc),param_1,param_2);
      }
      iVar1 = *piVar2;
    }
  }
  if (DAT_006596d4 != 0) {
    FUN_005dbfb0(s_TRACE_006541b0,0,0,0,DAT_006596d4);
  }
  return;
}


