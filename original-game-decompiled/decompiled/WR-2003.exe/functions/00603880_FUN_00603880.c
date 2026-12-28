
/* ==== FUN_00603880 @ 00603880 ==== 
 * signature: undefined FUN_00603880(void)
 * body: 00603880-006039ba
 */

void FUN_00603880(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = 0;
  if (3 < DAT_006675d0) {
    FUN_005e7a00(s_MERGED_00662cc8,param_2,0,0,0);
  }
  if (param_2 == DAT_00667d84) {
LAB_006038c9:
    FUN_00424060(s_qh_tracemerge__trace_facet_and_v_00662c78,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c),DAT_00667dc8);
    if (param_2 != DAT_00667d84) {
      if ((DAT_00667d8c == 0) || (*(int *)(DAT_00667d8c + 0xc) == 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(*(int *)(DAT_00667d8c + 0xc) + 4);
      }
      FUN_005e7a00(s_TRACE_00662688,DAT_00667d84,uVar1,0,DAT_00667d8c);
    }
  }
  else {
    if (DAT_00667d8c == 0) goto LAB_0060394d;
    if ((*(uint *)(DAT_00667d8c + 0x14) & 0x10000000) != 0) goto LAB_006038c9;
  }
  if (DAT_00667d8c != 0) {
    if ((*(uint *)(DAT_00667d8c + 0x14) & 0x8000000) == 0) {
      FUN_005e03e0(DAT_00667d8c);
    }
    else {
      FUN_00424060(s_qh_tracemerge__trace_vertex_dele_00662c40,DAT_00667dc8);
    }
  }
LAB_0060394d:
  if ((DAT_00667d84 != 0) && (FUN_005df690(DAT_00667d84,1,&local_4), local_4 != 0)) {
    FUN_005e77f0(5,DAT_00667d84,0);
  }
  if (((DAT_00667594 != 0) || (3 < DAT_006675d0)) &&
     (FUN_005df690(param_2,1,&local_4), local_4 != 0)) {
    FUN_005e77f0(5,0,0);
  }
  return;
}


