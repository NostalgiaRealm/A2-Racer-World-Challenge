
/* ==== FUN_004e5030 @ 004e5030 ==== 
 * signature: undefined FUN_004e5030(void)
 * body: 004e5030-004e5068
 */

void __fastcall FUN_004e5030(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_00478b20(s_NightTime_00638664,*(undefined1 *)(param_1 + 0x18));
  *(char *)(param_1 + 0x18) = (char)uVar2;
  uVar1 = FUN_00478510(s_NightTimeForVehicleLighting_0062baf4,uVar2);
  *(undefined1 *)(param_1 + 0x19) = uVar1;
  FUN_004e5070();
  return;
}


