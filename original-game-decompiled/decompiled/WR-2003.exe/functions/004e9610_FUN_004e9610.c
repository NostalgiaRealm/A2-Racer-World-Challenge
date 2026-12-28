
/* ==== FUN_004e9610 @ 004e9610 ==== 
 * signature: undefined FUN_004e9610(void)
 * body: 004e9610-004e9648
 */

void __fastcall FUN_004e9610(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_0047ae80(s_NightTime_00646aac,*(undefined1 *)(param_1 + 0x18));
  *(char *)(param_1 + 0x18) = (char)uVar2;
  uVar1 = FUN_0047a860(s_NightTimeForVehicleLighting_00639b54,uVar2);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  FUN_004e9650();
  return;
}


