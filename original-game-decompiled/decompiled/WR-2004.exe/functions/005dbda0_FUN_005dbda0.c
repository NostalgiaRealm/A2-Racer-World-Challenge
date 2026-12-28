
/* ==== FUN_005dbda0 @ 005dbda0 ==== 
 * signature: undefined FUN_005dbda0(void)
 * body: 005dbda0-005dbfa8
 */

void FUN_005dbda0(int param_1,int param_2)

{
  int _Value;
  int unaff_retaddr;
  char *pcVar1;
  
  _Value = unaff_retaddr;
  if (DAT_0065969c == 0) goto LAB_005dbf94;
  if (DAT_006597bc != 0) {
    FUN_004238b0(s_qhull_error_while_processing_pre_0064bfd0);
    FUN_00554a0a(1);
  }
  DAT_006597bc = 1;
  if (DAT_0065976c == 0) {
    DAT_00659700 = 1 - DAT_00659700;
  }
  FUN_005dbfb0(s_ERRONEOUS_00647450,param_1,0,param_2,0);
  FUN_004238b0(s_While_executing___s____s_0064bfb4,&DAT_00659208,&DAT_00659108);
  FUN_004238b0(s_Options_selected_for__s___s_0064bf94,s_ipion_99_07_10_0064be1c,&DAT_00659308);
  if (-1 < DAT_00659710) {
    FUN_004238b0(s_Last_point_added_to_hull_was_p_d_0064bf70,DAT_00659710);
    if (DAT_00659df8 != 0) {
      FUN_004238b0(s_Last_merge_was___d__0064bf58,DAT_00659df8);
    }
    if (DAT_0065976c == 0) {
      if (DAT_00659760 != 0) {
        pcVar1 = s_Qhull_has_started_post_merging__0064bf08;
        goto LAB_005dbe81;
      }
    }
    else {
      pcVar1 = s_Qhull_has_finished_constructing_t_0064bf2c;
LAB_005dbe81:
      FUN_004238b0(pcVar1);
    }
    FUN_004238b0(&DAT_0062da7c);
  }
  if ((DAT_00658efc == 0) || ((DAT_0065976c == 0 && ((param_1 != 0 || (param_2 != 0)))))) {
    if ((unaff_retaddr != 2) && (DAT_006590ec + 1 < DAT_00659dd8)) {
      FUN_004238b0(s_At_error_exit__0064bef4);
      FUN_005e3a10(DAT_0065969c);
      if (DAT_00659030 != 0) {
        FUN_005e0de0();
        FUN_005e13c0(DAT_0065969c,s_at_error_exit_0064bee4);
        FUN_005dbb00(DAT_0065969c);
      }
    }
    if (DAT_00658fb4 != 0) {
      FUN_005e18c0(DAT_0065969c,DAT_0065a5b4,0);
    }
  }
  else {
    FUN_005e9d20();
  }
  if (unaff_retaddr == 0) {
    _Value = 5;
  }
  else if (unaff_retaddr == 2) {
    FUN_005f0850(DAT_0065969c);
  }
  else if ((unaff_retaddr == 3) && (DAT_00658f88 == 0)) {
    FUN_005f0770(DAT_0065969c);
  }
  if (DAT_0065974c != 0) {
    FUN_004238b0(s_qhull_error_while_ending_program_0064beb0);
    FUN_00554a0a(1);
    _Value = unaff_retaddr;
  }
LAB_005dbf94:
  DAT_0065974c = 1;
                    /* WARNING: Subroutine does not return */
  _longjmp((int *)&DAT_006595c4,_Value);
}


