
/* ==== FUN_00414ff5 @ 00414ff5 ==== 
 * signature: undefined __register FUN_00414ff5(char * param_1, int param_2, int param_3)
 * body: 00414ff5-00414ff7
 */

void FUN_00414ff5(char *param_1,int param_2,int param_3)

{
  char cVar4;
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined3 uVar5;
  char cVar6;
  char *pcVar7;
  int unaff_EBP;
  char *unaff_ESI;
  int unaff_EDI;
  
  cVar6 = (char)param_1;
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar6;
  param_1[0x50] = param_1[0x50] + (char)param_2;
  param_1[param_2 * 2 + 0x41] = param_1[param_2 * 2 + 0x41] + (char)((uint)param_2 >> 8);
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar6;
  *param_1 = *param_1 + cVar6;
  cVar4 = (char)((uint)param_1 >> 8);
  *(char *)(param_2 + 0x50) = *(char *)(param_2 + 0x50) + cVar4;
  *(char *)(param_2 + 0x50) = *(char *)(param_2 + 0x50) + (char)((uint)(param_3 + 3) >> 8);
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + cVar4;
  *param_1 = *param_1 + cVar6;
  uVar1 = (uint)param_1 & 0xffffff4f;
  cVar6 = (char)param_3 + '\x05';
  pcVar2 = (char *)(unaff_EDI + 0x2f900040 + unaff_EBP);
  *pcVar2 = *pcVar2 + (char)uVar1;
  pcVar2 = (char *)(unaff_EDI + 0x2f980040 + unaff_EBP);
  *pcVar2 = *pcVar2 + (char)param_2;
  pcVar2 = (char *)(unaff_EDI + 0x2cf40040 + unaff_EBP);
  *pcVar2 = *pcVar2 + cVar6;
  *(char *)(uVar1 + 3) = *(char *)(uVar1 + 3) + cVar6;
  pcVar2 = (char *)(uVar1 + 0x9a7bffc3);
  *pcVar2 = *pcVar2 + (char)((uint)pcVar2 >> 8);
  *(char *)(uVar1 + 0x9a7bffc4) = *(char *)(uVar1 + 0x9a7bffc4) + (char)((uint)(param_3 + 6) >> 8);
  iVar3 = uVar1 + 0x9a7bffc5;
  uVar5 = (undefined3)((uint)iVar3 >> 8);
  cVar6 = (char)iVar3 + (char)(param_3 + 6);
  pcVar2 = (char *)CONCAT31(uVar5,cVar6);
  pcVar7 = (char *)(param_3 + 7);
  *unaff_ESI = *unaff_ESI + (char)pcVar7;
  *pcVar2 = *pcVar2 + cVar6;
  *pcVar2 = *pcVar2 + cVar6;
  *pcVar7 = *pcVar7 + cVar6;
  *pcVar2 = *pcVar2 + cVar6;
  cVar6 = cVar6 * '\x02';
  pcVar2 = (char *)CONCAT31(uVar5,cVar6);
  *pcVar2 = *pcVar2 + (char)((uint)iVar3 >> 8);
  *pcVar2 = *pcVar2 + cVar6;
  *(char *)(param_3 + 8) = *(char *)(param_3 + 8) + cVar6;
                    /* WARNING: Could not recover jumptable at 0x00415065. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_EBP + 0x54050041))();
  return;
}


