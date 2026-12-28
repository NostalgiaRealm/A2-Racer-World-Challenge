
/* ==== FUN_00523902 @ 00523902 ==== 
 * signature: undefined FUN_00523902(void)
 * body: 00523902-00523957
 */

void __fastcall FUN_00523902(undefined4 param_1)

{
  undefined1 *puVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  
  if (DAT_0064ad94 != '\0') {
    DAT_0064ad94 = '\0';
    thunk_FUN_004825b0(param_1);
    local_8 = FUN_00539930();
    FUN_00477f50(s_Welcome_0064b864);
    puVar1 = local_c;
    FUN_00539f70(puVar1);
    FUN_00506ed0(puVar1);
    FUN_004780a0();
  }
  return;
}


