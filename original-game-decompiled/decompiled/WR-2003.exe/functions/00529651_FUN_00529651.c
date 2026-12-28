
/* ==== FUN_00529651 @ 00529651 ==== 
 * signature: undefined FUN_00529651(void)
 * body: 00529651-005296d1
 */

undefined4 * __thiscall FUN_00529651(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_PupInfo_nif_0064add4);
  FUN_00477f50(PTR_s_WinInfo_0064add0);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061bc18;
  return param_1;
}


