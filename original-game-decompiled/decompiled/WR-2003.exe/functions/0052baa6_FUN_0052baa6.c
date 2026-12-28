
/* ==== FUN_0052baa6 @ 0052baa6 ==== 
 * signature: undefined FUN_0052baa6(void)
 * body: 0052baa6-0052bb43
 */

undefined4 * __thiscall FUN_0052baa6(undefined4 *param_1,undefined4 param_2)

{
  undefined1 local_c [4];
  undefined1 local_8 [4];
  
  FUN_00477f50(PTR_s_ScrUnlock_nif_0064adfc);
  FUN_00477f50(PTR_s_WinLeagueUnlock_0064adf8);
  FUN_0051c725(param_2,local_c,local_8);
  FUN_004780a0();
  FUN_004780a0();
  param_1[0x1f] = 0;
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  FUN_004685c0();
  *param_1 = &PTR_FUN_0061bdbc;
  return param_1;
}


