
/* ==== FUN_004c1030 @ 004c1030 ==== 
 * signature: undefined FUN_004c1030(void)
 * body: 004c1030-004c11c4
 */

void __thiscall FUN_004c1030(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piStack_4c;
  undefined4 uStack_48;
  undefined1 *puStack_44;
  undefined4 uStack_40;
  undefined1 *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  int iStack_30;
  
  iVar2 = param_2;
  iStack_30 = param_2;
  puStack_34 = (undefined4 *)0x4c1042;
  FUN_0056d4a0();
  piVar4 = *(int **)(param_1 + 0xe4);
  if (piVar4 == (int *)0x0) {
    iStack_30 = 8;
    puStack_34 = (undefined4 *)0x4c1053;
    iVar3 = FUN_00423d90();
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      iStack_30 = 0x4c1061;
      piVar4 = (int *)FUN_004dcef0();
    }
    *(int **)(param_1 + 0xe4) = piVar4;
  }
  param_2 = (uint)*(ushort *)(piVar4 + 1);
  iStack_30 = 4;
  puStack_34 = &param_2;
  uStack_38 = 0x4c1086;
  (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
  iVar3 = 0;
  if ((short)piVar4[1] != 0) {
    do {
      uStack_38 = 4;
      puStack_3c = &stack0xffffffd8;
      uStack_40 = 0x4c10ad;
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
      uStack_40 = 4;
      puStack_44 = &stack0xffffffd4;
      uStack_48 = 0x4c10c8;
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
      iStack_30 = *(int *)(*(int *)(*piVar4 + iVar3 * 4) + 0x20);
      uStack_48 = 4;
      piStack_4c = &iStack_30;
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))();
      puStack_34 = *(undefined4 **)(*(int *)(*piVar4 + iVar3 * 4) + 8);
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&puStack_34,4);
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(*(int *)(*piVar4 + iVar3 * 4) + 0x24,0xc);
      iVar1 = *(int *)(*(int *)(*piVar4 + iVar3 * 4) + 0xc);
      if (iVar1 == 0) {
        uStack_40 = 0xffffffff;
      }
      else {
        uStack_40 = *(undefined4 *)(iVar1 + 4);
      }
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&uStack_40,4);
      iVar1 = *(int *)(*(int *)(*piVar4 + iVar3 * 4) + 0x14);
      if (iVar1 == 0) {
        puStack_44 = (undefined1 *)0xffffffff;
      }
      else {
        puStack_44 = *(undefined1 **)(iVar1 + 4);
      }
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&puStack_44,4);
      iVar1 = *(int *)(*(int *)(*piVar4 + iVar3 * 4) + 0x10);
      if (iVar1 == 0) {
        uStack_48 = 0xffffffff;
      }
      else {
        uStack_48 = *(undefined4 *)(iVar1 + 4);
      }
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&uStack_48,4);
      iVar1 = *(int *)(*(int *)(*piVar4 + iVar3 * 4) + 0x18);
      if (iVar1 == 0) {
        piStack_4c = (int *)0xffffffff;
      }
      else {
        piStack_4c = *(int **)(iVar1 + 4);
      }
      (**(code **)(**(int **)(iVar2 + 0x4c) + 0xc))(&piStack_4c,4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(piVar4 + 1));
  }
  return;
}


