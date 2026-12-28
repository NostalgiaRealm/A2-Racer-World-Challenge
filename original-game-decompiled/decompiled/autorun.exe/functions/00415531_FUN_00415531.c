
/* ==== FUN_00415531 @ 00415531 ==== 
 * signature: undefined __register FUN_00415531(undefined4 param_1, undefined2 param_2, int param_3)
 * body: 00415531-00415533
 */

void FUN_00415531(undefined4 param_1,undefined2 param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar8;
  undefined3 uVar7;
  int *piVar6;
  char unaff_BL;
  char unaff_BH;
  int unaff_EBP;
  int unaff_ESI;
  char *pcVar5;
  
  pbVar1 = (byte *)(unaff_EBP + 0x28ec0041);
  *pbVar1 = *pbVar1 >> 1 | *pbVar1 << 7;
  iVar4 = param_3 + 1;
  *(char *)(param_3 + -0x71) = *(char *)(param_3 + -0x71) + (char)param_2;
  uVar8 = (undefined2)((uint)iVar4 >> 0x10);
  bVar2 = (byte)iVar4;
  pcVar5 = (char *)CONCAT22(uVar8,CONCAT11((char)((uint)iVar4 >> 8) +
                                           (char)((uint)(param_3 + 1) >> 8),bVar2));
  *pcVar5 = *pcVar5 - bVar2;
  pcVar5 = (char *)CONCAT22(uVar8,CONCAT11(0x8e,bVar2));
  pcVar5[-0x13ffbe72] = pcVar5[-0x13ffbe72] + unaff_BH;
  *pcVar5 = *pcVar5 - bVar2;
  pcVar5 = (char *)(unaff_ESI + 0x41 + (param_3 + 3) * 4);
  *pcVar5 = *pcVar5 + unaff_BL;
  pcVar5 = (char *)CONCAT22(uVar8,CONCAT11(bVar2 / 0x8d + (char)((uint)(param_3 + 3) >> 8),
                                           bVar2 % 0x8d));
  *pcVar5 = *pcVar5 - bVar2 % 0x8d;
  uVar7 = (undefined3)((uint)pcVar5 >> 8);
  cVar3 = in(param_2);
  *(char *)CONCAT31(uVar7,cVar3) = *(char *)CONCAT31(uVar7,cVar3) - cVar3;
  cVar3 = in(param_2);
  *(char *)CONCAT31(uVar7,cVar3) = *(char *)CONCAT31(uVar7,cVar3) - cVar3;
  cVar3 = in(param_2);
  piVar6 = (int *)CONCAT31(uVar7,cVar3);
  *(char *)piVar6 = (char)*piVar6 - cVar3;
  *piVar6 = (int)(*piVar6 + (int)piVar6);
                    /* WARNING: Could not recover jumptable at 0x0041556f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*piVar6)();
  return;
}


