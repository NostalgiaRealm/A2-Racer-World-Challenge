
/* ==== FUN_004ccca0 @ 004ccca0 ==== 
 * signature: undefined FUN_004ccca0(void)
 * body: 004ccca0-004cce3c
 */

void FUN_004ccca0(int param_1,undefined4 param_2,int *param_3)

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
  FUN_00475330(&local_8,&DAT_00634dbc,&DAT_00637360,0);
  FUN_00477bd0(local_8 + 6);
  FUN_00478850(local_c,s_lodfilename_00637354,&DAT_00654ebc);
  FUN_00475d20(s_vehicle_006355b8);
  uVar4 = FUN_004804f0(local_4,local_c,&param_2);
  iVar3 = param_1;
  FUN_00475eb0(uVar4);
  FUN_00475e70();
  FUN_00475e70();
  uVar4 = FUN_00478850(&param_2,s_lodnodename_00637348,iVar2 + 6);
  FUN_00475eb0(uVar4);
  FUN_00475e70();
  FUN_00478850(&param_3,s_damagefilename_00637338,&DAT_00654ebc);
  pbVar7 = &DAT_00654ebc;
  pbVar5 = (byte *)((int)param_3 + 6);
  do {
    bVar1 = *pbVar5;
    bVar8 = bVar1 < *pbVar7;
    if (bVar1 != *pbVar7) {
LAB_004ccda4:
      iVar6 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
      goto LAB_004ccda9;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar5[1];
    bVar8 = bVar1 < pbVar7[1];
    if (bVar1 != pbVar7[1]) goto LAB_004ccda4;
    pbVar5 = pbVar5 + 2;
    pbVar7 = pbVar7 + 2;
  } while (bVar1 != 0);
  iVar6 = 0;
LAB_004ccda9:
  *(uint *)(iVar3 + 0x18) = (uint)(iVar6 != 0);
  FUN_00475d20(s_vehicle_006355b8);
  uVar4 = FUN_004804f0(&param_1,&param_3,&param_2);
  FUN_00475eb0(uVar4);
  FUN_00475e70();
  FUN_00475e70();
  uVar4 = FUN_00478850(&stack0x00000010,s_damagenodename_00637328,iVar2 + 6);
  FUN_00475eb0(uVar4);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


