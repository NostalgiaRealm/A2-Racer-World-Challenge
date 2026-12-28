
/* ==== FUN_0044ee40 @ 0044ee40 ==== 
 * signature: undefined FUN_0044ee40(void)
 * body: 0044ee40-0044efa3
 */

/* WARNING: Removing unreachable block (ram,0x0044ef81) */
/* WARNING: Removing unreachable block (ram,0x0044ef90) */
/* WARNING: Removing unreachable block (ram,0x0044ef94) */

void __thiscall FUN_0044ee40(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 unaff_EDI;
  undefined4 *puVar5;
  undefined4 uStack_14;
  undefined4 local_10 [3];
  undefined1 auStack_4 [4];
  
  FUN_005a4bf0(param_2);
  local_10[0] = *(undefined4 *)(param_1 + 0x3c);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(local_10,4);
  uVar1 = 0;
  if (*(uint *)(param_1 + 0x40) != 0) {
    piVar4 = *(int **)(param_1 + 0x44);
    do {
      if (*piVar4 != 0) {
        puVar3 = (undefined4 *)(*(int **)(param_1 + 0x44))[uVar1];
        goto joined_r0x0044ee95;
      }
      uVar1 = uVar1 + 1;
      piVar4 = piVar4 + 1;
    } while (uVar1 < *(uint *)(param_1 + 0x40));
  }
  puVar3 = (undefined4 *)0x0;
joined_r0x0044ee95:
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    uStack_14 = *puVar3;
    FUN_004fc050(puVar3 + 1);
    puVar5 = (undefined4 *)puVar3[2];
    if (puVar5 == (undefined4 *)0x0) {
      iVar2 = (**(code **)(*(int *)(param_1 + 0x38) + 4))(*puVar3);
      uVar1 = iVar2 + 1;
      if (uVar1 < *(uint *)(param_1 + 0x40)) {
        puVar3 = (undefined4 *)(*(int *)(param_1 + 0x44) + uVar1 * 4);
        do {
          puVar5 = (undefined4 *)*puVar3;
          if (puVar5 != (undefined4 *)0x0) goto LAB_0044eee6;
          uVar1 = uVar1 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar1 < *(uint *)(param_1 + 0x40));
      }
      puVar5 = (undefined4 *)0x0;
    }
LAB_0044eee6:
    iVar2 = iRam0000000c;
    puVar3 = puVar5;
    if ((DAT_0063d2f4 == '\0') || (iRam0000000c == 0)) {
      auStack_4[0] = 0;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(auStack_4,1);
      uStack_14 = FUN_0059ca40(unaff_EDI);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&uStack_14,4);
    }
    else {
      auStack_4[0] = 1;
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(auStack_4,1);
      FUN_0059da20(0);
      FUN_0059da20(iVar2);
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffe8,4);
    }
  } while( true );
}


