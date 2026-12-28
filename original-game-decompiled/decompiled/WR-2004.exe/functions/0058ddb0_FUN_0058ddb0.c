
/* ==== FUN_0058ddb0 @ 0058ddb0 ==== 
 * signature: undefined FUN_0058ddb0(void)
 * body: 0058ddb0-0058e022
 */

void __thiscall FUN_0058ddb0(undefined4 *param_1,int param_2)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_EBX;
  uint unaff_EBP;
  ushort uVar4;
  undefined4 unaff_ESI;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 unaff_EDI;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  uint uStack_14;
  undefined4 local_10;
  undefined4 *puStack_c;
  uint uStack_4;
  
  uStack_2c = (ushort *)0x58ddc3;
  puStack_28 = param_1;
  FUN_00538a60();
  uStack_2c = *(ushort **)(param_2 + 0x3c);
  puStack_28 = &local_10;
  iStack_30 = 0x58ddd8;
  FUN_005b26c0();
  puStack_28 = (undefined4 *)0x58dde1;
  FUN_0048ba30();
  puStack_28 = (undefined4 *)0x2;
  puVar1 = (ushort *)(param_1 + 3);
  iStack_30 = 0x58ddef;
  uStack_2c = puVar1;
  (**(code **)(**(int **)(param_2 + 0x48) + 8))();
  iStack_30 = (uint)*puVar1 * 0xc;
  uVar2 = thunk_FUN_00479a60();
  param_1[4] = uVar2;
  uStack_4 = 0;
  if (*puVar1 != 0) {
    do {
      puVar6 = (undefined4 *)(param_1[4] + (uStack_4 & 0xffff) * 0xc);
      iStack_30 = 0xc;
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe8);
      puVar6[2] = local_10;
      uStack_4 = uStack_4 + 1;
      *puVar6 = unaff_EBX;
      puVar6[1] = uStack_14;
    } while ((ushort)uStack_4 < *puVar1);
  }
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    iStack_30 = 4;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 5);
    unaff_EDI = CONCAT13((char)((uint)unaff_EDI >> 0x18),CONCAT12(param_1[5] != 0,(short)unaff_EDI))
    ;
  }
  else {
    iStack_30 = 1;
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe6);
  }
  if ((char)((uint)unaff_EDI >> 0x10) != '\0') {
    uVar2 = thunk_FUN_00479a60((uint)*puVar1 << 3);
    uVar4 = 0;
    param_1[5] = uVar2;
    if (*puVar1 != 0) {
      do {
        puStack_c = (undefined4 *)(param_1[5] + (uint)uVar4 * 8);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffe0,8);
        uVar4 = uVar4 + 1;
        *puStack_c = unaff_ESI;
        puStack_c[1] = unaff_EBP;
      } while (uVar4 < *puVar1);
    }
  }
  if (*(uint *)(param_2 + 4) < 0x4010000) {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(param_1 + 6,4);
    uStack_2c = (ushort *)CONCAT13(param_1[6] != 0,(undefined3)uStack_2c);
  }
  else {
    (**(code **)(**(int **)(param_2 + 0x48) + 8))(&stack0xffffffdf,1);
  }
  if (uStack_2c._3_1_ != '\0') {
    uVar5 = (uint)*puVar1;
    iVar3 = thunk_FUN_00479a60(uVar5 << 4);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else if (-1 < (int)(uVar5 - 1)) {
      puVar6 = (undefined4 *)(iVar3 + 8);
      do {
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        *puVar6 = 0;
        puVar6[1] = 0;
        puVar6 = puVar6 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_1[6] = iVar3;
    uStack_14 = 0;
    if (*puVar1 != 0) {
      do {
        puVar6 = (undefined4 *)((uStack_14 & 0xffff) * 0x10 + param_1[6]);
        (**(code **)(**(int **)(param_2 + 0x48) + 8))(&puStack_28,0x10);
        puVar6[2] = unaff_ESI;
        *puVar6 = puStack_28;
        uStack_14 = uStack_14 + 1;
        puVar6[1] = unaff_EDI;
        puVar6[3] = unaff_EBP;
      } while ((ushort)uStack_14 < *puVar1);
    }
  }
  (**(code **)(**(int **)(param_2 + 0x48) + 8))(&uStack_14,4);
  iVar3 = *(int *)(param_2 + 0x7c);
  if (*(int *)(param_2 + 0x80) == iVar3) {
    if (iVar3 == 0) {
      iVar3 = 1;
    }
    else {
      iVar3 = iVar3 * 2;
    }
    FUN_00459ea0(iVar3);
  }
  *(uint *)(*(int *)(param_2 + 0x78) + *(int *)(param_2 + 0x80) * 4) = unaff_EBP;
  uVar5 = 0;
  *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
  if (unaff_EBP != 0) {
    do {
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&iStack_30,1);
      FUN_005afe60(&iStack_30);
      uVar5 = uVar5 + 1;
    } while (uVar5 < unaff_EBP);
  }
  return;
}


