
/* ==== FUN_00422bc0 @ 00422bc0 ==== 
 * signature: undefined FUN_00422bc0(void)
 * body: 00422bc0-00422c6a
 */

int __fastcall FUN_00422bc0(int param_1)

{
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  
  *(undefined2 *)(param_1 + 0x15c) = 0;
  *(undefined2 *)(param_1 + 0x15e) = 0;
  *(undefined4 *)(param_1 + 0x160) = 0;
  *(undefined2 *)(param_1 + 0x164) = 0;
  *(undefined2 *)(param_1 + 0x166) = 0;
  *(undefined4 *)(param_1 + 0x168) = 0;
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  puVar3 = (undefined4 *)FUN_00423d90(0x10);
  puVar7 = (undefined4 *)0x0;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_00424bb0(0x100);
    *puVar3 = &PTR_FUN_0061507c;
    puVar7 = puVar3;
  }
  fVar1 = 1.0;
  fVar2 = 1.0;
  *(undefined4 **)(param_1 + 0x170) = puVar7;
  iVar6 = 0x29;
  pfVar4 = (float *)(param_1 + 0xa0);
  pfVar5 = (float *)(param_1 + 0xa0);
  do {
    *pfVar4 = fVar1;
    iVar6 = iVar6 + -1;
    *pfVar5 = fVar2;
    fVar1 = fVar1 + fVar1;
    fVar2 = fVar2 * 0.5;
    pfVar4 = pfVar4 + 1;
    pfVar5 = pfVar5 + -1;
  } while (iVar6 != 0);
  return param_1;
}


