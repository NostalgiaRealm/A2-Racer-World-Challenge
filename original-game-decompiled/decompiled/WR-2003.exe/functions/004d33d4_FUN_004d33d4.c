
/* ==== FUN_004d33d4 @ 004d33d4 ==== 
 * signature: undefined FUN_004d33d4(void)
 * body: 004d33d4-004d33df
 */

undefined4 FUN_004d33d4(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int extraout_ECX;
  int unaff_EBX;
  
  piVar1 = (int *)FUN_004782dd();
  *piVar1 = *piVar1 + (int)piVar1;
  *(uint *)(extraout_ECX + (int)piVar1) = *(uint *)(extraout_ECX + (int)piVar1) ^ 0x4c20100;
  *(char *)(unaff_EBX + 0x40082444) = *(char *)(unaff_EBX + 0x40082444) + (char)extraout_ECX;
  switch(piVar1) {
  default:
    FUN_00477f50(s_NO_WHEEL_006459a4);
    return param_2;
  case (int *)0x1:
    FUN_00477f50(s_LEFT_FRONT_00645998);
    return param_2;
  case (int *)0x2:
    FUN_00477f50(s_RIGHT_FRONT_00645928);
    return param_2;
  case (int *)0x3:
    FUN_00477f50(s_LEFT_REAR_00645960);
    return param_2;
  case (int *)0x4:
    FUN_00477f50(s_RIGHT_REAR_006458f0);
    return param_2;
  }
}


