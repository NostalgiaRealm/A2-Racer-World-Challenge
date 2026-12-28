
/* ==== FUN_00527ead @ 00527ead ==== 
 * signature: undefined FUN_00527ead(void)
 * body: 00527ead-00527f83
 */

undefined4 * __thiscall FUN_00527ead(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrFinishRace_nif_0064adc4);
  FUN_00477f50(PTR_s_WinFinishRace_0064adc0);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_0053abf0(0xbf800000);
  param_1[0x3d] = 0;
  *(undefined1 *)(param_1 + 0x3e) = 0;
  *param_1 = &PTR_FUN_0061bb70;
  return param_1;
}


