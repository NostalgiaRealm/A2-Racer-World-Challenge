
/* ==== FUN_0048b5f0 @ 0048b5f0 ==== 
 * signature: undefined FUN_0048b5f0(void)
 * body: 0048b5f0-0048b870
 */

void __fastcall FUN_0048b5f0(int *param_1)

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
  
  FUN_0047aa70(local_c,s_Destination_00640978,&DAT_006633a4);
  FUN_0047aa70(local_10,s_DefaultFolder_00640968,&DAT_006633a4);
  FUN_0047aa70(local_14,s_DefaultParam_00640958,&DAT_006633a4);
  local_38 = 0x19;
  iVar3 = 0;
  do {
    FUN_004774b0(&local_18,&DAT_00638f4c,iVar3);
    iVar2 = FUN_0047b310(local_18 + 6);
    if (iVar2 != 0) {
      FUN_0047b470(local_1c);
      FUN_0047c060(local_1c);
      FUN_0047c2d0(local_20,local_8 + 6,local_4,0);
      FUN_00478090(local_10);
      iVar2 = FUN_0047c2a0(local_8 + 6,local_4);
      if (1 < iVar2) {
        FUN_0047c2d0(&local_34,local_8 + 6,local_4,1);
        sVar1 = *(short *)(local_34 + 2);
        FUN_004780a0();
        if (sVar1 != 0) {
          FUN_0047c2d0(local_30,local_8 + 6,local_4,1);
          FUN_004780e0(local_30);
          FUN_004780a0();
        }
      }
      FUN_00478090(local_14);
      iVar2 = FUN_0047c2a0(local_8 + 6,local_4);
      if (2 < iVar2) {
        FUN_0047c2d0(&local_2c,local_8 + 6,local_4,2);
        sVar1 = *(short *)(local_2c + 2);
        FUN_004780a0();
        if (sVar1 != 0) {
          FUN_0047c2d0(local_28,local_8 + 6,local_4,2);
          FUN_004780e0(local_28);
          FUN_004780a0();
        }
      }
      (**(code **)(*param_1 + 4))(local_24,local_20,local_3c);
      (**(code **)*param_1)(local_30,&local_18,&local_8,local_4);
      local_38 = local_38 + 10;
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
      FUN_004780a0();
    }
    FUN_004780a0();
    iVar3 = iVar3 + 1;
  } while (iVar3 < local_38);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


