
/* ==== FUN_004bdad0 @ 004bdad0 ==== 
 * signature: undefined FUN_004bdad0(void)
 * body: 004bdad0-004bdee2
 */

void __thiscall FUN_004bdad0(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int iStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  int iStack_58;
  undefined4 uStack_54;
  int iStack_50;
  int local_4c;
  undefined1 auStack_48 [72];
  
  FUN_00567b00(param_2);
  piVar3 = *(int **)(param_1 + 0xe4);
  if (piVar3 != (int *)0x0) {
    iVar6 = 0;
    if ((short)piVar3[1] != 0) {
      do {
        puVar2 = *(undefined4 **)(*piVar3 + iVar6 * 4);
        if (puVar2 != (undefined4 *)0x0) {
          (**(code **)*puVar2)(1);
        }
        piVar3 = *(int **)(param_1 + 0xe4);
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(piVar3 + 1));
    }
    iVar6 = *(int *)(param_1 + 0xe4);
    if (iVar6 != 0) {
      FUN_004ac990(1);
      thunk_FUN_00479b20(iVar6);
    }
  }
  FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&local_4c,1);
  iStack_50 = 0;
  if (0 < local_4c) {
    do {
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&iStack_78,1);
      FUN_004b6ea0();
      if (iStack_78 == -1) {
        puVar5 = auStack_48;
      }
      else {
        piVar3 = *(int **)(param_1 + 0xe4);
        if (piVar3 == (int *)0x0) {
          iVar6 = thunk_FUN_00479a60(8);
          if (iVar6 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_004bdac0();
          }
          *(int **)(param_1 + 0xe4) = piVar3;
        }
        iVar6 = iStack_78;
        uVar1 = *(ushort *)(piVar3 + 1);
        while ((int)(uVar1 - 1) < iVar6) {
          iVar4 = thunk_FUN_00479a60(0x48);
          if (iVar4 == 0) {
            uStack_74 = 0;
          }
          else {
            uStack_74 = FUN_004b6ea0();
          }
          FUN_00495670(&uStack_74);
          uVar1 = *(ushort *)(piVar3 + 1);
        }
        puVar5 = *(undefined1 **)(*piVar3 + iVar6 * 4);
      }
      *(int *)(puVar5 + 4) = iStack_78;
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),puVar5 + 0x1c,1);
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),puVar5 + 0x20,1);
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),puVar5 + 8,1);
      FUN_004bf660(*(undefined4 *)(param_2 + 0x48),puVar5 + 0x24,1);
      FUN_004bf640(*(undefined4 *)(param_2 + 0x48),&iStack_70,1);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_68,4);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_68,4);
      (**(code **)(**(int **)(param_2 + 0x48) + 8))(&iStack_68,4);
      if (iStack_70 != -1) {
        piVar3 = *(int **)(param_1 + 0xe4);
        if (piVar3 == (int *)0x0) {
          iVar6 = thunk_FUN_00479a60(8);
          if (iVar6 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_004bdac0();
          }
          *(int **)(param_1 + 0xe4) = piVar3;
        }
        iVar6 = iStack_70;
        uVar1 = *(ushort *)(piVar3 + 1);
        while ((int)(uVar1 - 1) < iVar6) {
          iVar4 = thunk_FUN_00479a60(0x48);
          if (iVar4 == 0) {
            uStack_6c = 0;
          }
          else {
            uStack_6c = FUN_004b6ea0();
          }
          FUN_00495670(&uStack_6c);
          uVar1 = *(ushort *)(piVar3 + 1);
        }
        *(undefined4 *)(puVar5 + 0xc) = *(undefined4 *)(*piVar3 + iVar6 * 4);
      }
      if (iStack_68 != -1) {
        piVar3 = *(int **)(param_1 + 0xe4);
        if (piVar3 == (int *)0x0) {
          iVar6 = thunk_FUN_00479a60(8);
          if (iVar6 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_004bdac0();
          }
          *(int **)(param_1 + 0xe4) = piVar3;
        }
        iVar6 = iStack_68;
        uVar1 = *(ushort *)(piVar3 + 1);
        while ((int)(uVar1 - 1) < iVar6) {
          iVar4 = thunk_FUN_00479a60(0x48);
          if (iVar4 == 0) {
            uStack_64 = 0;
          }
          else {
            uStack_64 = FUN_004b6ea0();
          }
          FUN_00495670(&uStack_64);
          uVar1 = *(ushort *)(piVar3 + 1);
        }
        *(undefined4 *)(puVar5 + 0x14) = *(undefined4 *)(*piVar3 + iVar6 * 4);
      }
      if (iStack_60 != -1) {
        piVar3 = *(int **)(param_1 + 0xe4);
        if (piVar3 == (int *)0x0) {
          iVar6 = thunk_FUN_00479a60(8);
          if (iVar6 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_004bdac0();
          }
          *(int **)(param_1 + 0xe4) = piVar3;
        }
        iVar6 = iStack_60;
        uVar1 = *(ushort *)(piVar3 + 1);
        while ((int)(uVar1 - 1) < iVar6) {
          iVar4 = thunk_FUN_00479a60(0x48);
          if (iVar4 == 0) {
            uStack_5c = 0;
          }
          else {
            uStack_5c = FUN_004b6ea0();
          }
          FUN_00495670(&uStack_5c);
          uVar1 = *(ushort *)(piVar3 + 1);
        }
        *(undefined4 *)(puVar5 + 0x10) = *(undefined4 *)(*piVar3 + iVar6 * 4);
      }
      if (iStack_58 != -1) {
        piVar3 = *(int **)(param_1 + 0xe4);
        if (piVar3 == (int *)0x0) {
          iVar6 = thunk_FUN_00479a60(8);
          if (iVar6 == 0) {
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = (int *)FUN_004bdac0();
          }
          *(int **)(param_1 + 0xe4) = piVar3;
        }
        iVar6 = iStack_58;
        uVar1 = *(ushort *)(piVar3 + 1);
        while ((int)(uVar1 - 1) < iVar6) {
          iVar4 = thunk_FUN_00479a60(0x48);
          if (iVar4 == 0) {
            uStack_54 = 0;
          }
          else {
            uStack_54 = FUN_004b6ea0();
          }
          FUN_00495670(&uStack_54);
          uVar1 = *(ushort *)(piVar3 + 1);
        }
        *(undefined4 *)(puVar5 + 0x18) = *(undefined4 *)(*piVar3 + iVar6 * 4);
      }
      FUN_004b6f90();
      iStack_50 = iStack_50 + 1;
    } while (iStack_50 < local_4c);
  }
  return;
}


