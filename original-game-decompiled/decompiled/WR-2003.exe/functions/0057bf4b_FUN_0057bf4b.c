
/* ==== FUN_0057bf4b @ 0057bf4b ==== 
 * signature: undefined FUN_0057bf4b(void)
 * body: 0057bf4b-0057bf4f
 */

void FUN_0057bf4b(int *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  char unaff_BL;
  int unaff_ESI;
  bool in_CF;
  
  if (!in_CF) {
    return;
  }
  *(char *)(unaff_ESI + -0x3d) = *(char *)(unaff_ESI + -0x3d) + unaff_BL;
  iVar1 = *(int *)(param_2 + 0xe8);
  puVar2 = (undefined4 *)*param_1;
  if ((puVar2 == (undefined4 *)0x0) || (iVar1 < *(int *)(puVar2[1] + 0xe8))) {
    piVar5 = (int *)FUN_00423d90(8);
    piVar5[1] = param_2;
    *piVar5 = *param_1;
    *param_1 = (int)piVar5;
  }
  else if (iVar1 != *(int *)(puVar2[1] + 0xe8)) {
    puVar3 = (undefined4 *)*puVar2;
    do {
      if (puVar3 == (undefined4 *)0x0) {
LAB_0057bfa2:
        puVar4 = (undefined4 *)FUN_00423d90(8);
        puVar4[1] = param_2;
        *puVar4 = puVar3;
        *puVar2 = puVar4;
        return;
      }
      if (iVar1 <= *(int *)(puVar3[1] + 0xe8)) {
        if ((puVar3 != (undefined4 *)0x0) && (iVar1 == *(int *)(puVar3[1] + 0xe8))) {
          return;
        }
        goto LAB_0057bfa2;
      }
      puVar2 = puVar3;
      puVar3 = (undefined4 *)*puVar3;
    } while( true );
  }
  return;
}


