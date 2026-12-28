
/* ==== FUN_00424330 @ 00424330 ==== 
 * signature: undefined FUN_00424330(void)
 * body: 00424330-004243a4
 */

void __fastcall FUN_00424330(int param_1)

{
  float fVar1;
  ushort uVar2;
  int iVar3;
  int *piVar4;
  float fVar5;
  int iVar6;
  
  uVar2 = *(ushort *)(param_1 + 0x2e);
  fVar5 = -*(float *)(param_1 + 0x10);
  fVar1 = *(float *)(param_1 + 0x14);
  while( true ) {
    if (uVar2 == 0xffff) break;
    iVar3 = *(int *)(param_1 + 0x24);
    iVar6 = (uint)uVar2 * 0x10;
    piVar4 = *(int **)(iVar6 + 0xc + iVar3);
    uVar2 = *(ushort *)(iVar6 + iVar3 + 4);
    *(float *)(iVar6 + iVar3 + 8) = fVar5 + *(float *)(iVar6 + 8 + iVar3);
    (**(code **)(*piVar4 + 0xc))(fVar5,-fVar1);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(float *)(param_1 + 0x28) = fVar5 + *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x18) = fVar5 + *(float *)(param_1 + 0x18);
  return;
}


