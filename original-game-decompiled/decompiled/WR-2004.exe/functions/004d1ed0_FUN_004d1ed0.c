
/* ==== FUN_004d1ed0 @ 004d1ed0 ==== 
 * signature: undefined FUN_004d1ed0(void)
 * body: 004d1ed0-004d2111
 */

void __thiscall FUN_004d1ed0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float10 fVar5;
  
  if (*(int **)(param_1 + 0x6c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x6c) + 4))(param_2);
  }
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 4))(param_2);
  }
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 4))(param_2);
  }
  piVar1 = *(int **)(param_1 + 0x7c + *(int *)(param_1 + 0x78) * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))(param_2);
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x98) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xb8) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa0) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xb4) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xac) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa4) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xa8) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xbd) = *(undefined1 *)(param_1 + 0x24);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xbc) = *(undefined1 *)(param_1 + 0x25);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0xb0) = *(undefined1 *)(param_1 + 0x26);
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  fVar5 = (float10)FUN_004c0250(*(undefined4 *)(param_1 + 8),0xbf800000,0x3f800000);
  *(float *)(iVar2 + 0x26c) = (float)fVar5;
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  fVar5 = (float10)FUN_004c0250(*(undefined4 *)(param_1 + 0xc),0xbf800000,0x3f800000);
  *(float *)(iVar2 + 0x270) = (float)fVar5;
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  fVar5 = (float10)FUN_004c0250(*(undefined4 *)(param_1 + 0x34),0,0x3f800000);
  *(float *)(iVar2 + 0x274) = (float)fVar5;
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  fVar5 = (float10)FUN_004c0250(*(undefined4 *)(param_1 + 0x10),0,0x3f800000);
  *(float *)(iVar2 + 0x278) = (float)fVar5;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x284) = *(undefined4 *)(param_1 + 0x18);
  iVar2 = *(int *)(*(int *)(param_1 + 0x28) + 8);
  fVar5 = (float10)FUN_004c0250(*(undefined4 *)(param_1 + 0x1c),0,0x3f800000);
  *(float *)(iVar2 + 0x27c) = (float)fVar5;
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x280) = *(undefined4 *)(param_1 + 0x20);
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x288) = *(undefined1 *)(param_1 + 0x26);
  puVar3 = (undefined4 *)(param_1 + 0x4c);
  pfVar4 = (float *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x28c);
  iVar2 = 4;
  do {
    fVar5 = (float10)FUN_004c0250(*puVar3,0,0x3f800000);
    *pfVar4 = (float)fVar5;
    puVar3 = puVar3 + 1;
    pfVar4 = pfVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar3 = (undefined4 *)(param_1 + 0x5c);
  pfVar4 = (float *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + 0x29c);
  iVar2 = 4;
  do {
    fVar5 = (float10)FUN_004c0250(*puVar3,0,0x3f800000);
    *pfVar4 = (float)fVar5;
    puVar3 = puVar3 + 1;
    pfVar4 = pfVar4 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  return;
}


