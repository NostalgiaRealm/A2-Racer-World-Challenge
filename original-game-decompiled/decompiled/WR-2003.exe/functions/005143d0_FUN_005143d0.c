
/* ==== FUN_005143d0 @ 005143d0 ==== 
 * signature: undefined FUN_005143d0(void)
 * body: 005143d0-00514493
 */

void __thiscall FUN_005143d0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  uVar1 = FUN_004797f0(s_BonusProperties_0064a6d4);
  FUN_00479a80(&param_2,uVar1,s_DefaultActive_0064a81c,&DAT_0064a82c);
  iVar2 = __strcmpi((char *)(param_2 + 6),&DAT_0064a818);
  switch(*(undefined4 *)(param_1 + 0xac)) {
  case 1:
  case 2:
    fVar4 = (float10)FUN_00479900(uVar1,s_RepairPercentage_0064a804,0x41700000);
    break;
  default:
    goto switchD_00514431_caseD_3;
  case 4:
  case 8:
  case 0x10:
    iVar3 = FUN_004799c0(uVar1,s_IncreaseAmountBy_0064a7e4,100);
    fVar4 = (float10)iVar3;
    break;
  case 0x20:
  case 0x40:
    fVar4 = (float10)FUN_00479900(uVar1,s_BoostPower_0064a7f8,0x3dcccccd);
  }
  *(float *)(param_1 + 0x124) = (float)fVar4;
  *(bool *)(param_1 + 0x120) = iVar2 == 0;
switchD_00514431_caseD_3:
  FUN_004780a0();
  return;
}


