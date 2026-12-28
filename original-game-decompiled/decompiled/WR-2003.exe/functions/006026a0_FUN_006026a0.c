
/* ==== FUN_006026a0 @ 006026a0 ==== 
 * signature: undefined FUN_006026a0(void)
 * body: 006026a0-006027f8
 */

void FUN_006026a0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (3 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_mergevertex_neighbors__merge_v_006626d4,
                 *(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(param_2 + 0x4c));
  }
  if (DAT_00667d8c != 0) {
    FUN_00424060(s_qh_mergevertex_neighbors__of_f_d_00662690,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c),DAT_00667dc8,
                 *(undefined4 *)(*(int *)(DAT_00667d8c + 0xc) + 4));
    FUN_005e7a00(s_TRACE_00662688,0,0,0,DAT_00667d8c);
  }
  iVar1 = *(int *)(param_1 + 0x34);
  if (iVar1 != 0) {
    piVar2 = (int *)(iVar1 + 4);
    iVar1 = *(int *)(iVar1 + 4);
    while (iVar1 != 0) {
      piVar2 = piVar2 + 1;
      if (*(int *)(iVar1 + 0x10) == DAT_00667e3c) {
        FUN_005dbf30(*(undefined4 *)(iVar1 + 0xc),param_1);
        if (*(int *)(*(int *)(iVar1 + 0xc) + 8) == 0) {
          DAT_006682c0 = DAT_006682c0 + 1;
          if (1 < DAT_006675d0) {
            FUN_005592e1(DAT_00667d54,s_qh_mergevertex_del__deleted_v_d_w_006625e0,
                         *(uint *)(iVar1 + 0x14) & 0xffffff,*(undefined4 *)(param_1 + 0x4c),
                         *(undefined4 *)(param_2 + 0x4c));
          }
          FUN_005dc0d0(*(undefined4 *)(param_2 + 0x34),iVar1);
          *(uint *)(iVar1 + 0x14) = *(uint *)(iVar1 + 0x14) | 0x8000000;
          FUN_005dbc20(&DAT_00667e58,iVar1);
        }
      }
      else {
        FUN_005dc730(*(undefined4 *)(iVar1 + 0xc),param_1,param_2);
      }
      iVar1 = *piVar2;
    }
  }
  if (DAT_00667d8c != 0) {
    FUN_005e7a00(s_TRACE_00662688,0,0,0,DAT_00667d8c);
  }
  return;
}


