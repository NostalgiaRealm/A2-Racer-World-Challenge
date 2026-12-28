
/* ==== FUN_004e8a90 @ 004e8a90 ==== 
 * signature: undefined FUN_004e8a90(void)
 * body: 004e8a90-004e8b4d
 */

void FUN_004e8a90(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  uVar1 = param_1;
  FUN_00477bd0(s_Effect_00638620);
  FUN_00475d20(s_The_EffectName_setting_is_the_ID_00638b40);
  puVar2 = &param_1;
  FUN_00478330(s_EffectName_006386c0,&DAT_00654ebc);
  FUN_004c0350(puVar2);
  FUN_00475e70();
  FUN_00475d20(s_The_TargetName_identifies_a__tar_00638e40);
  puVar2 = &param_1;
  FUN_00478330(s_TargetName_006386a8,&DAT_00654ebc);
  FUN_004c0350(puVar2);
  FUN_00475e70();
  FUN_00475d20(s_The_SourceName_identifies_a__sou_00638da8);
  puVar2 = &param_1;
  FUN_00478330(s_SourceName_006386b4,&DAT_00654ebc);
  FUN_004c0350(puVar2);
  FUN_00475e70();
  FUN_004e91a0(uVar1);
  return;
}


