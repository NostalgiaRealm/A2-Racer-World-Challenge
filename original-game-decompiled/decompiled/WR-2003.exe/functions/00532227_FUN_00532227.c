
/* ==== FUN_00532227 @ 00532227 ==== 
 * signature: undefined FUN_00532227(void)
 * body: 00532227-00532339
 */

undefined4 * __thiscall FUN_00532227(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrSelectCar_nif_0064ae58);
  FUN_00477f50(PTR_s_WinSelectCar_0064ae54);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  FUN_0041b670(0);
  FUN_004dcef0();
  FUN_00401000(param_1 + 0x24,4,0x1f,FUN_0053c4a0);
  FUN_00401000(param_1 + 0x43,4,4,FUN_0053c4c0);
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  param_1[0x5b] = 0xffffffff;
  param_1[0x5c] = 0xffffffff;
  *param_1 = &PTR_FUN_0061c104;
  return param_1;
}


