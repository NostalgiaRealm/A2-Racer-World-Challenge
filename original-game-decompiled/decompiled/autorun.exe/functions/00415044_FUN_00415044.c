
/* ==== FUN_00415044 @ 00415044 ==== 
 * signature: undefined __register FUN_00415044(undefined4 param_1, undefined4 param_2, int param_3)
 * body: 00415044-0041506b
 */

void FUN_00415044(undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  undefined3 uVar4;
  char *pcVar5;
  byte unaff_BH;
  int unaff_EBP;
  char *unaff_ESI;
  
  iVar3 = CONCAT31((int3)((uint)param_1 >> 8),(byte)param_1 & unaff_BH);
  pcVar2 = (char *)(iVar3 + 1);
  *pcVar2 = *pcVar2 + (char)((uint)param_3 >> 8);
  iVar3 = iVar3 + 2;
  uVar4 = (undefined3)((uint)iVar3 >> 8);
  cVar1 = (char)iVar3 + (char)param_3;
  pcVar2 = (char *)CONCAT31(uVar4,cVar1);
  pcVar5 = (char *)(param_3 + 1);
  *unaff_ESI = *unaff_ESI + (char)pcVar5;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  *pcVar5 = *pcVar5 + cVar1;
  *pcVar2 = *pcVar2 + cVar1;
  cVar1 = cVar1 * '\x02';
  pcVar2 = (char *)CONCAT31(uVar4,cVar1);
  *pcVar2 = *pcVar2 + (char)((uint)iVar3 >> 8);
  *pcVar2 = *pcVar2 + cVar1;
  *(char *)(param_3 + 2) = *(char *)(param_3 + 2) + cVar1;
                    /* WARNING: Could not recover jumptable at 0x00415065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_EBP + 0x54050041))();
  return;
}


