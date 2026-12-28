
/* ==== FUN_004d0b10 @ 004d0b10 ==== 
 * signature: undefined FUN_004d0b10(void)
 * body: 004d0b10-004d0ca9
 */

void FUN_004d0b10(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  undefined1 local_c [4];
  int local_8;
  undefined1 local_4 [4];
  
  iVar2 = *param_3;
  FUN_004774b0(&local_8,&DAT_006430d0,&DAT_0064574c,0);
  FUN_00479ef0(local_8 + 6);
  FUN_0047abb0(local_c,s_lodfilename_00645740,&DAT_006633a4);
  FUN_00477f50(s_vehicle_00643908);
  uVar4 = FUN_00482570(local_4,local_c,&param_2);
  iVar3 = param_1;
  FUN_004780e0(uVar4);
  FUN_004780a0();
  FUN_004780a0();
  uVar4 = FUN_0047abb0(&param_2,s_lodnodename_00645734,iVar2 + 6);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  FUN_0047abb0(&param_3,s_damagefilename_00645724,&DAT_006633a4);
  pbVar7 = &DAT_006633a4;
  pbVar5 = (byte *)((int)param_3 + 6);
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_004d0c11:
      iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004d0c16;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_004d0c11;
    pbVar5 = pbVar5 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_004d0c16:
  *(uint *)(iVar3 + 0x18) = (uint)(iVar6 != 0);
  FUN_00477f50(s_vehicle_00643908);
  uVar4 = FUN_00482570(&param_1,&param_3,&param_2);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  FUN_004780a0();
  uVar4 = FUN_0047abb0(&stack0x00000010,s_damagenodename_00645714,iVar2 + 6);
  FUN_004780e0(uVar4);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


