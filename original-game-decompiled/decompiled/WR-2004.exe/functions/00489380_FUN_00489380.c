
/* ==== FUN_00489380 @ 00489380 ==== 
 * signature: undefined FUN_00489380(void)
 * body: 00489380-00489603
 */

void __fastcall FUN_00489380(int *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 local_3c [4];
  int local_38;
  int local_34;
  undefined1 local_30 [4];
  int local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  FUN_00478720(local_c,s_Destination_00632664,&DAT_00654ebc);
  FUN_00478720(local_10,s_DefaultFolder_00632654,&DAT_00654ebc);
  FUN_00478720(local_14,s_DefaultParam_00632644,&DAT_00654ebc);
  local_38 = 0x19;
  iVar3 = 0;
  do {
    FUN_00475330(&local_18,&DAT_0062af4c,iVar3);
    iVar2 = FUN_00478fb0(local_18 + 6);
    if (iVar2 != 0) {
      FUN_00479110(local_1c);
      FUN_00479ef0(local_1c);
      FUN_0047a170(local_20,local_8 + 6,local_4,0);
      FUN_00475e60(local_10);
      iVar2 = FUN_0047a140(local_8 + 6,local_4);
      if (1 < iVar2) {
        FUN_0047a170(&local_34,local_8 + 6,local_4,1);
        sVar1 = *(short *)(local_34 + 2);
        FUN_00475e70();
        if (sVar1 != 0) {
          FUN_0047a170(local_30,local_8 + 6,local_4,1);
          FUN_00475eb0(local_30);
          FUN_00475e70();
        }
      }
      FUN_00475e60(local_14);
      iVar2 = FUN_0047a140(local_8 + 6,local_4);
      if (2 < iVar2) {
        FUN_0047a170(&local_2c,local_8 + 6,local_4,2);
        sVar1 = *(short *)(local_2c + 2);
        FUN_00475e70();
        if (sVar1 != 0) {
          FUN_0047a170(local_28,local_8 + 6,local_4,2);
          FUN_00475eb0(local_28);
          FUN_00475e70();
        }
      }
      (**(code **)(*param_1 + 4))(local_24,local_20,local_3c);
      (**(code **)*param_1)(local_30,&local_18,&local_8,local_4);
      local_38 = local_38 + 10;
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
      FUN_00475e70();
    }
    FUN_00475e70();
    iVar3 = iVar3 + 1;
  } while (iVar3 < local_38);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


