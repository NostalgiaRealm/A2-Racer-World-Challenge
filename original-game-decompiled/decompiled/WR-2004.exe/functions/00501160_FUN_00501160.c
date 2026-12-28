
/* ==== FUN_00501160 @ 00501160 ==== 
 * signature: undefined FUN_00501160(void)
 * body: 00501160-005011c1
 */

undefined4 FUN_00501160(void)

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
  if (DAT_006577b2 == '\0') {
    DAT_006577b2 = '\x01';
    puVar4 = &DAT_0063158c;
    pcVar3 = s_OverrideTextureQualityNormal_0063ae20;
    pcVar2 = s_General_0062bfa8;
    FUN_00480530(s_General_0062bfa8,s_OverrideTextureQualityNormal_0063ae20,&DAT_0063158c,local_4);
    FUN_0047ff00();
    FUN_00477bd0(pcVar2);
    FUN_00478330(pcVar3,puVar4);
    FUN_00479110(puVar5);
    DAT_006577b3 = FUN_00475510();
    FUN_00475e70();
    uVar1 = extraout_var;
  }
  return CONCAT31(uVar1,DAT_006577b3);
}


