
/* ==== FUN_00505c70 @ 00505c70 ==== 
 * signature: undefined FUN_00505c70(void)
 * body: 00505c70-00505cd1
 */

undefined4 FUN_00505c70(void)

{
  undefined4 in_EAX;
  undefined3 uVar1;
  undefined3 extraout_var;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined1 local_4 [4];
  
  puVar5 = local_4;
  uVar1 = (undefined3)((uint)in_EAX >> 8);
  if (DAT_00665d26 == '\0') {
    DAT_00665d26 = '\x01';
    puVar4 = &DAT_0063f830;
    pcVar3 = s_OverrideTextureQualityNormal_006492bc;
    pcVar2 = s_General_0063a020;
    FUN_004825b0(s_General_0063a020,s_OverrideTextureQualityNormal_006492bc,&DAT_0063f830,local_4);
    FUN_00481f60();
    FUN_00479ef0(pcVar2);
    FUN_0047a670(pcVar3,puVar4);
    FUN_0047b470(puVar5);
    DAT_00665d27 = FUN_004776b0();
    FUN_004780a0();
    uVar1 = extraout_var;
  }
  return CONCAT31(uVar1,DAT_00665d27);
}


