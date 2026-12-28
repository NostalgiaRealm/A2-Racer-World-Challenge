
/* ==== FUN_004ed420 @ 004ed420 ==== 
 * signature: undefined FUN_004ed420(void)
 * body: 004ed420-004ed524
 */

void FUN_004ed420(undefined4 param_1,float param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (int)param_2;
  FUN_004774b0(&param_2,s_BoltSkin_d_0064735c,param_2);
  FUN_00479ef0((int)param_2 + 6);
  FUN_004780a0();
  FUN_00477f20();
  FUN_00477f50(s_Update_frequencey__the_number_of_00647428);
  if (param_3 == 0) {
    param_2 = 20.0;
  }
  else {
    param_2 = *(float *)(param_3 + 0xc) / (float)(iVar1 + 1);
  }
  puVar2 = (undefined1 *)&param_1;
  FUN_0047a260(s_Frequency_00646e74,param_2,2);
  FUN_0054b560(puVar2);
  FUN_004780a0();
  FUN_00477f50(s_References_a_piece_of_geometry_w_00647368);
  FUN_004774b0(&param_2,s_BoltMaterial_d_0064734c,iVar1);
  puVar2 = (undefined1 *)&param_1;
  FUN_0047a670(s_CloneMaterialFrom_00647338,(int)param_2 + 6);
  FUN_0054b560(puVar2);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


