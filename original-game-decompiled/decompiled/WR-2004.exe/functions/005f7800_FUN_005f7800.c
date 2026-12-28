
/* ==== FUN_005f7800 @ 005f7800 ==== 
 * signature: undefined FUN_005f7800(void)
 * body: 005f7800-005f793a
 */

void FUN_005f7800(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_4;
  
  local_4 = 0;
  if (3 < DAT_00658f18) {
    FUN_005dbfb0(s_MERGED_00654810,param_2,0,0,0);
  }
  if (param_2 == DAT_006596cc) {
LAB_005f7849:
    FUN_004238b0(s_qh_tracemerge__trace_facet_and_v_006547c0,*(undefined4 *)(param_1 + 0x4c),
                 *(undefined4 *)(param_2 + 0x4c),DAT_00659710);
    if (param_2 != DAT_006596cc) {
      if ((DAT_006596d4 == 0) || (*(int *)(DAT_006596d4 + 0xc) == 0)) {
        uVar1 = 0;
      }
      else {
        uVar1 = *(undefined4 *)(*(int *)(DAT_006596d4 + 0xc) + 4);
      }
      FUN_005dbfb0(s_TRACE_006541b0,DAT_006596cc,uVar1,0,DAT_006596d4);
    }
  }
  else {
    if (DAT_006596d4 == 0) goto LAB_005f78cd;
    if ((*(uint *)(DAT_006596d4 + 0x14) & 0x10000000) != 0) goto LAB_005f7849;
  }
  if (DAT_006596d4 != 0) {
    if ((*(uint *)(DAT_006596d4 + 0x14) & 0x8000000) == 0) {
      FUN_005d4a20(DAT_006596d4);
    }
    else {
      FUN_004238b0(s_qh_tracemerge__trace_vertex_dele_00654784,DAT_00659710);
    }
  }
LAB_005f78cd:
  if ((DAT_006596cc != 0) && (FUN_005d3cc0(DAT_006596cc,1,&local_4), local_4 != 0)) {
    FUN_005dbda0(5,DAT_006596cc,0);
  }
  if (((DAT_00658edc != 0) || (3 < DAT_00658f18)) &&
     (FUN_005d3cc0(param_2,1,&local_4), local_4 != 0)) {
    FUN_005dbda0(5,0,0);
  }
  return;
}


