
/* ==== FUN_0050f680 @ 0050f680 ==== 
 * signature: undefined FUN_0050f680(void)
 * body: 0050f680-0050f743
 */

void __thiscall FUN_0050f680(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  
  uVar1 = FUN_004774d0(s_BonusProperties_0063c194);
  FUN_00477760(&param_2,uVar1,s_DefaultActive_0063c2d8,&DAT_0063c2e8);
  iVar2 = __strcmpi((char *)(param_2 + 6),&DAT_0063c2d4);
  switch(*(undefined4 *)(param_1 + 0xac)) {
  case 1:
  case 2:
    fVar4 = (float10)FUN_004775e0(uVar1,s_RepairPercentage_0063c2c0,0x41700000);
    break;
  default:
    goto switchD_0050f6e1_caseD_3;
  case 4:
  case 8:
  case 0x10:
    iVar3 = FUN_004776a0(uVar1,s_IncreaseAmountBy_0063c2a0,100);
    fVar4 = (float10)iVar3;
    break;
  case 0x20:
  case 0x40:
    fVar4 = (float10)FUN_004775e0(uVar1,s_BoostPower_0063c2b4,0x3dcccccd);
  }
  *(float *)(param_1 + 0x124) = (float)fVar4;
  *(bool *)(param_1 + 0x120) = iVar2 == 0;
switchD_0050f6e1_caseD_3:
  FUN_00475e70();
  return;
}


