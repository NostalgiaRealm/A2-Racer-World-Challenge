
/* ==== FUN_00505820 @ 00505820 ==== 
 * signature: undefined FUN_00505820(void)
 * body: 00505820-0050585c;0050585e-00505898
 */

void __fastcall FUN_00505820(int param_1)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  FUN_00479ef0("RenderOptionsPC");
  puVar2 = &stack0x00000004;
  FUN_0047a670(s_WorldSpaceEnvMapping_00649288,&DAT_0063f9b4);
  FUN_0047b470(puVar2);
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 1) = uVar1;
  FUN_004780a0();
  puVar2 = &stack0x00000004;
  FUN_0047a670(s_ShowDialog_0064927c,&DAT_0063f830);
  FUN_0047b470(puVar2);
  uVar1 = FUN_004776b0();
  *(undefined1 *)(param_1 + 2) = uVar1;
  FUN_004780a0();
  return;
}


