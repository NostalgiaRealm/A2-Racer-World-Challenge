
/* ==== FUN_00529867 @ 00529867 ==== 
 * signature: undefined FUN_00529867(void)
 * body: 00529867-00529921
 */

undefined4 * __thiscall FUN_00529867(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_EdtSelectionName_nif_0064addc);
  FUN_00477f50(PTR_s_WinInputName_0064add8);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x20] = 0xffffffff;
  FUN_00477f50(&DAT_0066647c);
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061bc6c;
  return param_1;
}


