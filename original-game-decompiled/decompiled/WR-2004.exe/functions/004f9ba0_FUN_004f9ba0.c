
/* ==== FUN_004f9ba0 @ 004f9ba0 ==== 
 * signature: undefined FUN_004f9ba0(void)
 * body: 004f9ba0-004f9f03
 */

void __thiscall FUN_004f9ba0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iStack_8;
  int local_4;
  
  FUN_004f99b0(param_2);
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x310) == -1) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x318);
  }
  if (iVar1 == 0x101) {
    thunk_FUN_00554f6d(&local_4,1,4,param_2);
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
      uVar2 = FUN_00479aa0(*(undefined4 *)(param_1 + 0x14),iVar1 * 4);
      *(undefined4 *)(param_1 + 0x14) = uVar2;
      *(int *)(param_1 + 0x1c) = iVar1;
    }
    if (iVar1 <= *(int *)(param_1 + 0x18)) {
      iVar4 = iVar1;
      if (*(int *)(param_1 + 0x18) <= iVar1) goto LAB_004f9e05;
      do {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(1);
        }
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x18));
    }
    *(int *)(param_1 + 0x18) = iVar1;
LAB_004f9e05:
    iVar1 = 0;
    if (local_4 < 1) {
      return;
    }
    do {
      thunk_FUN_00554f6d(&iStack_8,1,4,param_2);
      if (iStack_8 == 0) {
        puVar3 = (undefined4 *)thunk_FUN_00479a60(0x20);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          FUN_004f98c0(*(undefined4 *)(param_1 + 0x10));
          puVar3[5] = 0;
          puVar3[6] = 0;
          puVar3[7] = 0;
          *puVar3 = &PTR_FUN_0060e6fc;
        }
        *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar1 * 4) = puVar3;
LAB_004f9ed4:
        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
      }
      else if (iStack_8 == 1) {
        iVar4 = thunk_FUN_00479a60(0x24);
        if (iVar4 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
        }
        else {
          uVar2 = FUN_004fa030(*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
          *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
        }
      }
      else if (iStack_8 == 2) {
        iVar4 = thunk_FUN_00479a60(0x2c);
        if (iVar4 == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
        }
        else {
          uVar2 = FUN_004fa4d0(*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
        }
        goto LAB_004f9ed4;
      }
      (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc))(param_2);
      iVar1 = iVar1 + 1;
      if (local_4 <= iVar1) {
        return;
      }
    } while( true );
  }
  thunk_FUN_00554f6d(&local_4,1,4,param_2);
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
    uVar2 = FUN_00479aa0(*(undefined4 *)(param_1 + 0x14),iVar1 * 4);
    *(undefined4 *)(param_1 + 0x14) = uVar2;
    *(int *)(param_1 + 0x1c) = iVar1;
  }
  if (iVar1 <= *(int *)(param_1 + 0x18)) {
    iVar4 = iVar1;
    if (*(int *)(param_1 + 0x18) <= iVar1) goto LAB_004f9c75;
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar4 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar4 * 4) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0x18));
  }
  *(int *)(param_1 + 0x18) = iVar1;
LAB_004f9c75:
  iVar1 = 0;
  if (local_4 < 1) {
    return;
  }
  do {
    thunk_FUN_00554f6d(&iStack_8,1,2,param_2);
    if ((short)iStack_8 == 0) {
      puVar3 = (undefined4 *)thunk_FUN_00479a60(0x20);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        FUN_004f98c0(*(undefined4 *)(param_1 + 0x10));
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0;
        *puVar3 = &PTR_FUN_0060e6fc;
      }
      *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar1 * 4) = puVar3;
LAB_004f9d45:
      *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
    }
    else if ((short)iStack_8 == 1) {
      iVar4 = thunk_FUN_00479a60(0x24);
      if (iVar4 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
      }
      else {
        uVar2 = FUN_004fa030(*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
        *(int *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc) = param_1;
      }
    }
    else if ((short)iStack_8 == 2) {
      iVar4 = thunk_FUN_00479a60(0x2c);
      if (iVar4 == 0) {
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = 0;
      }
      else {
        uVar2 = FUN_004fa4d0(*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(*(int *)(param_1 + 0x14) + iVar1 * 4) = uVar2;
      }
      goto LAB_004f9d45;
    }
    (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0xc))(param_2);
    iVar1 = iVar1 + 1;
    if (local_4 <= iVar1) {
      return;
    }
  } while( true );
}


