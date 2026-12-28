
/* ==== FUN_004ed7a0 @ 004ed7a0 ==== 
 * signature: undefined FUN_004ed7a0(void)
 * body: 004ed7a0-004eda39
 */

void FUN_004ed7a0(undefined4 param_1)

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
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 local_14;
  undefined1 uStack_13;
  undefined2 uStack_12;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_1;
  FUN_00479ef0(&DAT_00647320);
  local_2c = 0x3f800000;
  local_28 = 0x3f000000;
  local_24 = 0x3f800000;
  local_20 = 0x41a00000;
  local_1c = 10;
  local_18 = 1;
  uStack_17 = 0;
  uStack_16 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0x3f800000;
  local_14 = 3;
  uStack_13 = 0;
  uStack_12 = 0;
  FUN_00477f50(s__only_relevant_when_SingleStrip__00647770);
  puVar3 = &param_1;
  FUN_0047a060(s_AdjustJointLength_0064754c,
               CONCAT13(uStack_15,CONCAT12(uStack_16,CONCAT11(uStack_17,local_18))));
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_Sideways_amplitude_of_the_ray_po_00647748);
  puVar3 = &param_1;
  FUN_0047a260(s_Amplitude1_00647540,local_2c,2);
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_Amplitude_of_the_ray_points_in_t_00647710);
  puVar3 = &param_1;
  FUN_0047a260(s_Amplitude2_00647534,local_28,2);
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_Width_of_the_ray_segments__006476f4);
  puVar3 = &param_1;
  FUN_0047a260(s_Width_006456fc,local_24,2);
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_Update_frequency__updates_per_se_00647698);
  puVar3 = &param_1;
  FUN_0047a260(s_Frequency_00646e74,local_20,2);
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s__only_relevant_when_SingleStrip__00647770);
  puVar3 = &param_1;
  FUN_0047a060(s_AdjustJointLength_0064754c,
               CONCAT13(uStack_15,CONCAT12(uStack_16,CONCAT11(uStack_17,local_18))));
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_SingleStrip_1__entire_ray_is_one_0064763c);
  puVar3 = &param_1;
  FUN_0047a470(s_SingleStrip_006474dc,uStack_17);
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_NrSkins_determines_how_many__ima_006475b8);
  puVar3 = &param_1;
  FUN_0047a470(s_NrSkins_006474e8,CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)));
  FUN_0054b560(puVar3);
  FUN_004780a0();
  FUN_00477f50(s_SmoothMovement_1_gives_interpola_00647560);
  puVar3 = &param_1;
  FUN_0047a060(s_SmoothMovement_006474cc,
               CONCAT13(uStack_13,CONCAT12(local_14,CONCAT11(uStack_15,uStack_16))));
  FUN_0054b560(puVar3);
  FUN_004780a0();
  iVar2 = 0;
  if (0 < CONCAT22(uStack_12,CONCAT11(uStack_13,local_14))) {
    do {
      FUN_00477f20();
      FUN_004ed420(uVar1,iVar2,&local_2c);
      FUN_004780a0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < CONCAT22(uStack_12,CONCAT11(uStack_13,local_14)));
  }
  return;
}


