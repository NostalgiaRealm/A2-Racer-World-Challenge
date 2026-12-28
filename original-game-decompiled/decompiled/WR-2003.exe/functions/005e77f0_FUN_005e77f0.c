
/* ==== FUN_005e77f0 @ 005e77f0 ==== 
 * signature: undefined FUN_005e77f0(void)
 * body: 005e77f0-005e7854
 */

void FUN_005e77f0(int param_1,int param_2)

{
  int _Value;
  int unaff_retaddr;
  char *pcVar1;
  
  _Value = unaff_retaddr;
  if (DAT_00667d54 == 0) goto LAB_005e79ea;
  if (DAT_00667e74 != 0) {
    FUN_00424060(s_qhull_error_while_processing_pre_0065a5b4);
    FUN_0055a55a(1);
  }
  DAT_00667e74 = 1;
  if (DAT_00667e24 == 0) {
    DAT_00667db8 = 1 - DAT_00667db8;
  }
  FUN_005e7a00(s_ERRONEOUS_00655ad8,param_1,0,param_2,0);
  FUN_00424060(s_While_executing___s____s_0065a598,&DAT_006678c0,&DAT_006677c0);
  FUN_00424060(s_Options_selected_for__s___s_0065a578,s_ipion_99_07_10_0065a400,&DAT_006679c0);
  if (-1 < DAT_00667dc8) {
    FUN_00424060(s_Last_point_added_to_hull_was_p_d_0065a554,DAT_00667dc8);
    if (DAT_006684b0 != 0) {
      FUN_00424060(s_Last_merge_was___d__0065a53c,DAT_006684b0);
    }
    if (DAT_00667e24 == 0) {
      if (DAT_00667e18 != 0) {
        pcVar1 = s_Qhull_has_started_post_merging__0065a4ec;
        goto LAB_005e78d7;
      }
    }
    else {
      pcVar1 = s_Qhull_has_finished_constructing_t_0065a510;
LAB_005e78d7:
      FUN_00424060(pcVar1);
    }
    FUN_00424060(&DAT_0063bb6c);
  }
  if ((DAT_006675b4 == 0) || ((DAT_00667e24 == 0 && ((param_1 != 0 || (param_2 != 0)))))) {
    if ((unaff_retaddr != 2) && (DAT_006677a4 + 1 < DAT_00668490)) {
      FUN_00424060(s_At_error_exit__0065a4d8);
      FUN_005ef520(DAT_00667d54);
      if (DAT_006676e8 != 0) {
        FUN_005ec8b0();
        FUN_005eceb0(DAT_00667d54,s_at_error_exit_0065a4c8);
        FUN_005e7560(DAT_00667d54);
      }
    }
    if (DAT_0066766c != 0) {
      FUN_005ed3b0(DAT_00667d54,DAT_00668c6c,0);
    }
  }
  else {
    FUN_005f5aa0();
  }
  if (unaff_retaddr == 0) {
    _Value = 5;
  }
  else if (unaff_retaddr == 2) {
    FUN_005fc7d0(DAT_00667d54);
  }
  else if ((unaff_retaddr == 3) && (DAT_00667640 == 0)) {
    FUN_005fc6f0(DAT_00667d54);
  }
  if (DAT_00667e04 != 0) {
    FUN_00424060(s_qhull_error_while_ending_program_0065a494);
    FUN_0055a55a(1);
    _Value = unaff_retaddr;
  }
LAB_005e79ea:
  DAT_00667e04 = 1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_00667c7c,_Value);
}


