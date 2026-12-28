
/* ==== FUN_005010b0 @ 005010b0 ==== 
 * signature: undefined FUN_005010b0(void)
 * body: 005010b0-00501111
 */

undefined4 FUN_005010b0(void)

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
  if (DAT_006577b4 == '\0') {
    DAT_006577b4 = '\x01';
    puVar4 = &DAT_0063158c;
    pcVar3 = s_OverrideTextureQualityLow_0063ae04;
    pcVar2 = s_General_0062bfa8;
    FUN_00480530(s_General_0062bfa8,s_OverrideTextureQualityLow_0063ae04,&DAT_0063158c,local_4);
    FUN_0047ff00();
    FUN_00477bd0(pcVar2);
    FUN_00478330(pcVar3,puVar4);
    FUN_00479110(puVar5);
    DAT_006577b5 = FUN_00475510();
    FUN_00475e70();
    uVar1 = extraout_var;
  }
  return CONCAT31(uVar1,DAT_006577b5);
}


