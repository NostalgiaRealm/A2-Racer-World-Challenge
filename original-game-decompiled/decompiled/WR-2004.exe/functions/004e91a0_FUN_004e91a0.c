
/* ==== FUN_004e91a0 @ 004e91a0 ==== 
 * signature: undefined FUN_004e91a0(void)
 * body: 004e91a0-004e9419
 */

void FUN_004e91a0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_1;
  FUN_00477bd0(&DAT_00638ed0);
  local_2c = 0x3f800000;
  local_28 = 0x3f000000;
  local_24 = 0x3f800000;
  local_20 = 0x41a00000;
  local_1c = 10;
  local_18 = 1;
  local_17 = 0;
  local_16 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  local_14 = 3;
  FUN_00475d20(s__only_relevant_when_SingleStrip__00639328);
  puVar3 = &param_1;
  FUN_00477d30(s_AdjustJointLength_006390fc,1);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_Sideways_amplitude_of_the_ray_po_00639300);
  puVar3 = &param_1;
  FUN_00477f30(s_Amplitude1_006390f0,0x3f800000,2);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_Amplitude_of_the_ray_points_in_t_006392c8);
  puVar3 = &param_1;
  FUN_00477f30(s_Amplitude2_006390e4,0x3f000000,2);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_Width_of_the_ray_segments__006392ac);
  puVar3 = &param_1;
  FUN_00477f30(s_Width_00637310,0x3f800000,2);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_Update_frequency__updates_per_se_00639250);
  puVar3 = &param_1;
  FUN_00477f30(s_Frequency_00638a1c,0x41a00000,2);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s__only_relevant_when_SingleStrip__00639328);
  puVar3 = &param_1;
  FUN_00477d30(s_AdjustJointLength_006390fc,1);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_SingleStrip_1__entire_ray_is_one_006391f0);
  puVar3 = &param_1;
  FUN_00478130(s_SingleStrip_0063908c,0);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_NrSkins_determines_how_many__ima_00639168);
  puVar3 = &param_1;
  FUN_00478130(s_NrSkins_00639098,3);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  FUN_00475d20(s_SmoothMovement_1_gives_interpola_00639110);
  puVar3 = &param_1;
  FUN_00477d30(s_SmoothMovement_0063907c,0);
  FUN_004c0350(puVar3);
  FUN_00475e70();
  iVar2 = 0;
  do {
    FUN_00475cf0();
    FUN_004e8e20(uVar1,iVar2,&local_2c);
    FUN_00475e70();
    iVar2 = iVar2 + 1;
  } while (iVar2 < 3);
  return;
}


