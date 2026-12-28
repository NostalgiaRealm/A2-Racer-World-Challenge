
/* ==== FUN_004fe690 @ 004fe690 ==== 
 * signature: undefined FUN_004fe690(void)
 * body: 004fe690-004fe9f0
 */

void __thiscall FUN_004fe690(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iStack_8;
  int local_4;
  
  FUN_004fe4a0(param_2);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x310) == -1) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x318);
  }
  if (iVar1 == 0x101) {
    FUN_004fe340(&local_4,1,4,param_2);
    iVar1 = local_4;
    if (*(int *)(param_1 + 0x1c) < local_4) {
      iVar4 = local_4;
      if (local_4 < *(int *)(param_1 + 0x18)) {
        do {
          puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x18));
        *(int *)(param_1 + 0x18) = iVar1;
      }
      uVar2 = FUN_0047bc00(*(undefined4 *)(param_1 + 0x14),iVar1 * 4);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(int *)(param_1 + 0x1c) = iVar1;
    }
    if (*(int *)(param_1 + 0x18) < iVar1) {
      *(int *)(param_1 + 0x18) = iVar1;
    }
    else {
      iVar4 = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x18)) {
        do {
          puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x18));
        *(int *)(param_1 + 0x18) = iVar1;
      }
    }
    iVar1 = 0;
    if (0 < local_4) {
      do {
        FUN_004fe340(&iStack_8,1,4,param_2);
        if (iStack_8 == 0) {
          puVar3 = (undefined4 *)FUN_00423d90(0x20);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            FUN_004fe3a0(*(undefined4 *)(param_1 + 0x10));
            puVar3[5] = 0;
            puVar3[6] = 0;
            puVar3[7] = 0;
            *puVar3 = &PTR_FUN_0061a6d4;
          }
          *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar1 * 4) = puVar3;
LAB_004fe9c1:
          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
        }
        else if (iStack_8 == 1) {
          iVar4 = FUN_00423d90(0x24);
          if (iVar4 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
          }
          else {
            uVar2 = FUN_004feb10(*(undefined4 *)(param_1 + 0x10));
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
          }
        }
        else if (iStack_8 == 2) {
          iVar4 = FUN_00423d90(0x2c);
          if (iVar4 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
          }
          else {
            uVar2 = FUN_004fef90(*(undefined4 *)(param_1 + 0x10));
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
          }
          goto LAB_004fe9c1;
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc))(param_2);
        iVar1 = iVar1 + 1;
      } while (iVar1 < local_4);
    }
  }
  else {
    FUN_004fe340(&local_4,1,4,param_2);
    iVar1 = local_4;
    if (*(int *)(param_1 + 0x1c) < local_4) {
      iVar4 = local_4;
      if (local_4 < *(int *)(param_1 + 0x18)) {
        do {
          puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x18));
        *(int *)(param_1 + 0x18) = iVar1;
      }
      uVar2 = FUN_0047bc00(*(undefined4 *)(param_1 + 0x14),iVar1 * 4);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(int *)(param_1 + 0x1c) = iVar1;
    }
    if (*(int *)(param_1 + 0x18) < iVar1) {
      *(int *)(param_1 + 0x18) = iVar1;
    }
    else {
      iVar4 = iVar1;
      if (iVar1 < *(int *)(param_1 + 0x18)) {
        do {
          puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
          if (puVar3 != (undefined4 *)0x0) {
            (**(code **)*puVar3)(1);
          }
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(param_1 + 0x18));
        *(int *)(param_1 + 0x18) = iVar1;
      }
    }
    iVar1 = 0;
    if (0 < local_4) {
      do {
        FUN_004fe340(&iStack_8,1,2,param_2);
        if ((short)iStack_8 == 0) {
          puVar3 = (undefined4 *)FUN_00423d90(0x20);
          if (puVar3 == (undefined4 *)0x0) {
            puVar3 = (undefined4 *)0x0;
          }
          else {
            FUN_004fe3a0(*(undefined4 *)(param_1 + 0x10));
            puVar3[5] = 0;
            puVar3[6] = 0;
            puVar3[7] = 0;
            *puVar3 = &PTR_FUN_0061a6d4;
          }
          *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar1 * 4) = puVar3;
LAB_004fe82e:
          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
        }
        else if ((short)iStack_8 == 1) {
          iVar4 = FUN_00423d90(0x24);
          if (iVar4 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
          }
          else {
            uVar2 = FUN_004feb10(*(undefined4 *)(param_1 + 0x10));
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
            *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
          }
        }
        else if ((short)iStack_8 == 2) {
          iVar4 = FUN_00423d90(0x2c);
          if (iVar4 == 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
          }
          else {
            uVar2 = FUN_004fef90(*(undefined4 *)(param_1 + 0x10));
            *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
          }
          goto LAB_004fe82e;
        }
        (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc))(param_2);
        iVar1 = iVar1 + 1;
        if (local_4 <= iVar1) {
          return;
        }
      } while( true );
    }
  }
  return;
}


