
/* ==== FUN_005b81b0 @ 005b81b0 ==== 
 * signature: undefined FUN_005b81b0(void)
 * body: 005b81b0-005b8351
 */

int __thiscall FUN_005b81b0(int param_1,byte param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar9 = *(int *)(param_1 + 0x200);
  piVar1 = (int *)(param_1 + 0x1fc);
  do {
    if (iVar9 == 0) {
      uVar7 = 0;
      *piVar1 = (int)&PTR_FUN_00613f78;
      if (*(int *)(param_1 + 0x204) != 0) {
        iVar9 = *(int *)(param_1 + 0x208);
        do {
          iVar4 = *(int *)(iVar9 + uVar7 * 4);
          while (iVar4 != 0) {
            *(undefined4 *)(iVar9 + uVar7 * 4) = *(undefined4 *)(iVar4 + 8);
            (**(code **)(*piVar1 + 0x10))(iVar4);
            FUN_00479a20(iVar4,0xc);
            iVar9 = *(int *)(param_1 + 0x208);
            iVar4 = *(int *)(iVar9 + uVar7 * 4);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(param_1 + 0x204));
      }
      *(undefined4 *)(param_1 + 0x200) = 0;
      thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x208));
      if ((param_2 & 1) != 0) {
        thunk_FUN_00479b20(param_1);
      }
      return param_1;
    }
    uVar7 = 0;
    if (*(uint *)(param_1 + 0x204) != 0) {
      piVar10 = *(int **)(param_1 + 0x208);
      do {
        if (*piVar10 != 0) {
          puVar8 = (undefined4 *)(*(int **)(param_1 + 0x208))[uVar7];
          goto LAB_005b8202;
        }
        uVar7 = uVar7 + 1;
        piVar10 = piVar10 + 1;
      } while (uVar7 < *(uint *)(param_1 + 0x204));
    }
    puVar8 = (undefined4 *)0x0;
LAB_005b8202:
    uVar2 = *puVar8;
    uVar3 = puVar8[1];
    if (puVar8[2] == 0) {
      iVar9 = (**(code **)(*piVar1 + 4))(uVar2);
      uVar7 = iVar9 + 1;
      if (uVar7 < *(uint *)(param_1 + 0x204)) {
        piVar10 = (int *)(*(int *)(param_1 + 0x208) + uVar7 * 4);
        do {
          if (*piVar10 != 0) break;
          uVar7 = uVar7 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar7 < *(uint *)(param_1 + 0x204));
      }
    }
    iVar9 = (**(code **)(*piVar1 + 4))(uVar2);
    puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x208) + iVar9 * 4);
    if (puVar8 != (undefined4 *)0x0) {
      cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8);
      if (cVar6 == '\0') {
        puVar5 = puVar8;
        for (puVar8 = (undefined4 *)puVar8[2]; puVar8 != (undefined4 *)0x0;
            puVar8 = (undefined4 *)puVar8[2]) {
          cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8);
          if (cVar6 != '\0') {
            puVar5[2] = puVar8[2];
            goto LAB_005b82a4;
          }
          puVar5 = puVar8;
        }
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar9 * 4) = puVar8[2];
LAB_005b82a4:
        (**(code **)(*piVar1 + 0x10))(puVar8);
        FUN_00479a20(puVar8,0xc);
        *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
      }
    }
    thunk_FUN_00479b20(uVar3);
    iVar9 = *(int *)(param_1 + 0x200);
  } while( true );
}


