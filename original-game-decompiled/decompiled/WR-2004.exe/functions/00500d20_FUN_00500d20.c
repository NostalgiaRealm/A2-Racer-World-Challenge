
/* ==== FUN_00500d20 @ 00500d20 ==== 
 * signature: undefined FUN_00500d20(void)
 * body: 00500d20-00500d98
 */

void __fastcall FUN_00500d20(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_00477bd0("RenderOptionsPC");
  puVar2 = &stack0x00000004;
  FUN_00478330(s_WorldSpaceEnvMapping_0063adec,&DAT_0063170c);
  FUN_00479110(puVar2);
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 1) = uVar1;
  FUN_00475e70();
  puVar2 = &stack0x00000004;
  FUN_00478330(s_ShowDialog_0063ade0,&DAT_0063158c);
  FUN_00479110(puVar2);
  uVar1 = FUN_00475510();
  *(undefined1 *)(param_1 + 2) = uVar1;
  FUN_00475e70();
  return;
}


