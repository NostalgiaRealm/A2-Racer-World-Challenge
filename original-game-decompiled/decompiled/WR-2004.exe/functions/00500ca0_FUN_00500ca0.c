
/* ==== FUN_00500ca0 @ 00500ca0 ==== 
 * signature: undefined FUN_00500ca0(void)
 * body: 00500ca0-00500ce3
 */

void __fastcall FUN_00500ca0(undefined1 *param_1)

{
  undefined1 uVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  
  puVar4 = &stack0x00000004;
  puVar3 = &DAT_0063170c;
  pcVar2 = s_MipMapByDefault_0063add0;
  FUN_00477bd0("RenderOptionsGeneral");
  FUN_00478330(pcVar2,puVar3);
  FUN_00479110(puVar4);
  uVar1 = FUN_00475510();
  *param_1 = uVar1;
  FUN_00475e70();
  return;
}


