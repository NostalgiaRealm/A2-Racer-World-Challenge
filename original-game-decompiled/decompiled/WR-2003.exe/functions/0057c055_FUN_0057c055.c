
/* ==== FUN_0057c055 @ 0057c055 ==== 
 * signature: undefined FUN_0057c055(void)
 * body: 0057c055-0057c05f
 */

void FUN_0057c055(int *param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  byte unaff_BL;
  int unaff_ESI;
  int unaff_EDI;
  
  pbVar1 = (byte *)(unaff_EDI + 0x5e);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + unaff_BL;
  if (!CARRY1(bVar2,unaff_BL)) {
    return;
  }
  *(char *)(unaff_ESI + -0x3d) = *(char *)(unaff_ESI + -0x3d) + unaff_BL;
  iVar3 = *(int *)(param_2 + 0xe8);
  puVar4 = (undefined4 *)*param_1;
  if ((puVar4 == (undefined4 *)0x0) || (iVar3 < *(int *)(puVar4[1] + 0xe8))) {
    piVar7 = (int *)FUN_00423d90(8);
    piVar7[1] = param_2;
    *piVar7 = *param_1;
    *param_1 = (int)piVar7;
  }
  else if (iVar3 != *(int *)(puVar4[1] + 0xe8)) {
    puVar5 = (undefined4 *)*puVar4;
    do {
      if (puVar5 == (undefined4 *)0x0) {
LAB_0057bfa2:
        puVar6 = (undefined4 *)FUN_00423d90(8);
        puVar6[1] = param_2;
        *puVar6 = puVar5;
        *puVar4 = puVar6;
        return;
      }
      if (iVar3 <= *(int *)(puVar5[1] + 0xe8)) {
        if ((puVar5 != (undefined4 *)0x0) && (iVar3 == *(int *)(puVar5[1] + 0xe8))) {
          return;
        }
        goto LAB_0057bfa2;
      }
      puVar4 = puVar5;
      puVar5 = (undefined4 *)*puVar5;
    } while( true );
  }
  return;
}


