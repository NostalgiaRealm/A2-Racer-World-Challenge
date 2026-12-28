
/* ==== FUN_0054c365 @ 0054c365 ==== 
 * signature: undefined FUN_0054c365(void)
 * body: 0054c365-0054c36f
 */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall FUN_0054c365(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  bool in_CF;
  undefined1 auStack_64 [4];
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  int iStack_54;
  undefined4 *puStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  undefined4 auStack_44 [9];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 uStack_e;
  undefined1 uStack_c;
  
  if (in_CF) {
    *(int *)(unaff_EBX + -0x3da1a03a) = *(int *)(unaff_EBX + -0x3da1a03a) + -1;
    FUN_0054c220(param_1[0x14]);
    FUN_004780e0(param_2);
    uStack_20 = *(undefined4 *)(param_2 + 0xc);
    puStack_50 = *(undefined4 **)(param_2 + 0x44);
    uStack_1c = *(undefined4 *)(param_2 + 0x10);
    iVar5 = *(int *)(param_2 + 8);
    uStack_18 = *(undefined4 *)(param_2 + 0x14);
    puVar4 = (undefined4 *)(param_2 + 0x18);
    puVar6 = auStack_44;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    if (iVar5 != 0) {
      piVar1 = (int *)(iVar5 + 4);
      *piVar1 = *piVar1 + 1;
    }
    if (((puStack_48 != (undefined4 *)0x0) &&
        (iVar5 = puStack_48[1], puStack_48[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
       (puStack_48 != (undefined4 *)0x0)) {
      (**(code **)*puStack_48)(1);
    }
    puStack_48 = *(undefined4 **)(param_2 + 8);
    if (*(int *)(param_2 + 0x40) != 0) {
      piVar1 = (int *)(*(int *)(param_2 + 0x40) + 4);
      *piVar1 = *piVar1 + 1;
    }
    if ((iStack_54 != 0) &&
       (iVar5 = *(int *)(iStack_54 + 4) + -1, *(int *)(iStack_54 + 4) = iVar5, iVar5 == 0)) {
      FUN_004f4230();
    }
    iStack_54 = *(undefined4 *)(param_2 + 0x40);
    iVar5 = *param_1;
    uStack_60 = 4;
    uStack_c = 1;
    uStack_4c = 2;
    uStack_e = 0;
    uVar2 = FUN_004cf2a0(auStack_64,param_3,param_3);
    (**(code **)(iVar5 + 0x48))(uVar2);
    FUN_004a07e0(*(undefined4 *)(param_1[0x25] + 0x11c),1);
    FUN_004a26f0(param_1[0x1b],1);
    FUN_0049de60(param_1[0x25]);
    iVar5 = FUN_00423d90(0x48);
    if (iVar5 == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = FUN_0054d3a0(param_1,param_3);
    }
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    puVar4 = (undefined4 *)param_1[0xa7];
    if (((puVar4 != (undefined4 *)0x0) &&
        (iVar3 = puVar4[1], puVar4[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar4[1] = 0xffffffff, puVar4 != (undefined4 *)0x0)) {
      (**(code **)*puVar4)(1);
    }
    param_1[0xa7] = iVar5;
    *(undefined1 *)(param_1[0x25] + 0x18c) = 0;
    FUN_004780a0();
    if (((puStack_50 != (undefined4 *)0x0) &&
        (iVar5 = puStack_50[1], puStack_50[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
       (puStack_50 != (undefined4 *)0x0)) {
      (**(code **)*puStack_50)(1);
    }
    if (puStack_5c != (undefined4 *)0x0) {
      iVar5 = puStack_5c[1];
      puStack_5c[1] = iVar5 + -1;
      if ((iVar5 + -1 == 0) && (puStack_5c[1] = -1, puStack_5c != (undefined4 *)0x0)) {
        (**(code **)*puStack_5c)(1);
      }
    }
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


