
/* ==== FUN_004ff3a0 @ 004ff3a0 ==== 
 * signature: undefined FUN_004ff3a0(void)
 * body: 004ff3a0-004ff3ed
 */

undefined1 FUN_004ff3a0(void)

{
  undefined1 uVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  puVar5 = local_4;
  puVar4 = &DAT_0063f9b4;
  pcVar3 = s_GlobalFogEnabledFlag_00648a20;
  pcVar2 = s_General_0063a020;
  FUN_004825b0(s_General_0063a020,s_GlobalFogEnabledFlag_00648a20,&DAT_0063f9b4,local_4);
  FUN_00481f60();
  FUN_00479ef0(pcVar2);
  FUN_0047a670(pcVar3,puVar4);
  FUN_0047b470(puVar5);
  uVar1 = FUN_004776b0();
  FUN_004780a0();
  return uVar1;
}


