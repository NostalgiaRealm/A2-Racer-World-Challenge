
/* ==== FUN_005a1160 @ 005a1160 ==== 
 * signature: undefined FUN_005a1160(void)
 * body: 005a1160-005a1323
 */

void __thiscall FUN_005a1160(int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  int iVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 uStack_3c;
  undefined4 *puStack_38;
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined4 local_10;
  undefined4 auStack_c [2];
  undefined1 auStack_4 [4];
  
  iVar1 = param_2;
  iStack_24 = param_2;
  puStack_28 = (undefined4 *)0x5a1173;
  FUN_0056d1c0();
  if (*(uint *)(iVar1 + 4) < 0x4010000) {
    uStack_2c = *(undefined4 *)(iVar1 + 0x48);
    iStack_24 = 1;
    puStack_28 = &param_2;
    puStack_30 = (undefined1 *)0x5a118c;
    FUN_0045b8a0();
    iVar2 = 0;
    if (0 < param_2) {
      do {
        iStack_24 = 4;
        puStack_28 = &local_10;
        uStack_2c = 0x5a11a8;
        (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
  }
  iVar2 = param_1 + 0x100;
  param_2 = 3;
  do {
    iVar3 = 3;
    do {
      iStack_24 = 4;
      uStack_2c = 0x5a11cf;
      puStack_28 = (undefined4 *)iVar2;
      (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
      iVar2 = iVar2 + 4;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  iStack_24 = 0xc;
  puStack_28 = auStack_c;
  uStack_2c = 0x5a11ea;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 300) = auStack_c[0];
  *(undefined4 *)(param_1 + 0x124) = unaff_EBX;
  *(undefined4 *)(param_1 + 0x128) = local_10;
  uStack_2c = 4;
  puStack_30 = auStack_4;
  uStack_34 = 0x5a1217;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 0x164) = auStack_c[0];
  uStack_34 = 4;
  puStack_38 = auStack_c;
  uStack_3c = 0x5a1230;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))();
  *(undefined4 *)(param_1 + 0x168) = unaff_EBX;
  uStack_3c = 4;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffec);
  *(undefined4 *)(param_1 + 0x16c) = unaff_ESI;
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&stack0xffffffe4,4);
  *(int *)(param_1 + 0x170) = iStack_24;
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&iStack_24,1);
  FUN_005ba820(&iStack_24);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x174,1);
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),&uStack_3c,3);
  *(undefined4 *)(param_1 + 0x178) = uStack_3c;
  *(undefined4 **)(param_1 + 0x17c) = puStack_38;
  *(undefined4 *)(param_1 + 0x180) = uStack_34;
  FUN_0045b8a0(*(undefined4 *)(iVar1 + 0x48),param_1 + 0x184,1);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x198,2);
  (**(code **)(**(int **)(iVar1 + 0x48) + 8))(param_1 + 0x19a,2);
  if (*(uint *)(iVar1 + 4) < 0x4010010) {
    (**(code **)(**(int **)(iVar1 + 0x48) + 8))(&uStack_3c,2);
  }
  return;
}


