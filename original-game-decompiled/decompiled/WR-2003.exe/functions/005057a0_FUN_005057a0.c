
/* ==== FUN_005057a0 @ 005057a0 ==== 
 * signature: undefined FUN_005057a0(void)
 * body: 005057a0-005057e3
 */

void __fastcall FUN_005057a0(undefined1 *param_1)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  
  puVar4 = &stack0x00000004;
  puVar3 = &DAT_0063f9b4;
  pcVar2 = s_MipMapByDefault_0064926c;
  FUN_00479ef0("RenderOptionsGeneral");
  FUN_0047a670(pcVar2,puVar3);
  FUN_0047b470(puVar4);
  uVar1 = FUN_004776b0();
  *param_1 = uVar1;
  FUN_004780a0();
  return;
}


