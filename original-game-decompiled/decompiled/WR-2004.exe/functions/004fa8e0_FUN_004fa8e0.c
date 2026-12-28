
/* ==== FUN_004fa8e0 @ 004fa8e0 ==== 
 * signature: undefined FUN_004fa8e0(void)
 * body: 004fa8e0-004fa92d
 */

undefined1 FUN_004fa8e0(void)

{
  undefined1 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  puVar5 = local_4;
  puVar4 = &DAT_0063170c;
  pcVar3 = s_GlobalFogEnabledFlag_0063a590;
  pcVar2 = s_General_0062bfa8;
  FUN_00480530(s_General_0062bfa8,s_GlobalFogEnabledFlag_0063a590,&DAT_0063170c,local_4);
  FUN_0047ff00();
  FUN_00477bd0(pcVar2);
  FUN_00478330(pcVar3,puVar4);
  FUN_00479110(puVar5);
  uVar1 = FUN_00475510();
  FUN_00475e70();
  return uVar1;
}


