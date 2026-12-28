
/* ==== FUN_004ed080 @ 004ed080 ==== 
 * signature: undefined FUN_004ed080(void)
 * body: 004ed080-004ed13d
 */

void FUN_004ed080(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1;
  FUN_00479ef0(s_Effect_00646a64);
  FUN_00477f50(s_The_EffectName_setting_is_the_ID_00646f94);
  puVar2 = &param_1;
  FUN_0047a670(s_EffectName_00646b08,&DAT_006633a4);
  FUN_0054b560(puVar2);
  FUN_004780a0();
  FUN_00477f50(s_The_TargetName_identifies_a__tar_00647290);
  puVar2 = &param_1;
  FUN_0047a670(s_TargetName_00646af0,&DAT_006633a4);
  FUN_0054b560(puVar2);
  FUN_004780a0();
  FUN_00477f50(s_The_SourceName_identifies_a__sou_006471fc);
  puVar2 = &param_1;
  FUN_0047a670(s_SourceName_00646afc,&DAT_006633a4);
  FUN_0054b560(puVar2);
  FUN_004780a0();
  FUN_004ed7a0(uVar1);
  return;
}


