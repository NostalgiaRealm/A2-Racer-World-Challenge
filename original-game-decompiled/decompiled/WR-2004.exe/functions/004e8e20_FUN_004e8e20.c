
/* ==== FUN_004e8e20 @ 004e8e20 ==== 
 * signature: undefined FUN_004e8e20(void)
 * body: 004e8e20-004e8f24
 */

void FUN_004e8e20(undefined4 param_1,float param_2,int param_3)

{
  int iVar1;
  undefined1 *puVar2;
  
  iVar1 = (int)param_2;
  FUN_00475330(&param_2,s_BoltSkin_d_00638f0c,param_2);
  FUN_00477bd0((int)param_2 + 6);
  FUN_00475e70();
  FUN_00475cf0();
  FUN_00475d20(s_Update_frequencey__the_number_of_00638fd8);
  if (param_3 == 0) {
    param_2 = 20.0;
  }
  else {
    param_2 = *(float *)(param_3 + 0xc) / (float)(iVar1 + 1);
  }
  puVar2 = (undefined1 *)&param_1;
  FUN_00477f30(s_Frequency_00638a1c,param_2,2);
  FUN_004c0350(puVar2);
  FUN_00475e70();
  FUN_00475d20(s_References_a_piece_of_geometry_w_00638f18);
  FUN_00475330(&param_2,s_BoltMaterial_d_00638efc,iVar1);
  puVar2 = (undefined1 *)&param_1;
  FUN_00478330(s_CloneMaterialFrom_00638ee8,(int)param_2 + 6);
  FUN_004c0350(puVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


