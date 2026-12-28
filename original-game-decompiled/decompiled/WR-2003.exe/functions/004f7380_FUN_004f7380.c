
/* ==== FUN_004f7380 @ 004f7380 ==== 
 * signature: undefined FUN_004f7380(void)
 * body: 004f7380-004f7490
 */

void __thiscall FUN_004f7380(int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  iVar6 = 0;
  do {
    FUN_004774b0(&param_3,s_LaunchPad_d_00648044,iVar6);
    iVar4 = FUN_004797f0(param_3 + 6);
    if (iVar4 == 0) {
      iVar5 = iVar5 + 1;
      if (10 < iVar5) {
        FUN_004780a0();
        break;
      }
    }
    else {
      FUN_004f74a0(param_2,iVar4);
    }
    FUN_004780a0();
    iVar6 = iVar6 + 1;
  } while (iVar6 < 100);
  if (*(short *)(param_1 + 0xa0) == 0) {
    FUN_004f74a0(param_2,0);
  }
  iVar5 = 0;
  if (*(short *)(param_1 + 0xa0) != 0) {
    do {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
      iVar6 = *(int *)(*(int *)(param_1 + 0x9c) + iVar5 * 4);
      if (*(int *)(param_1 + 0x14) == 0) {
        puVar3 = *(undefined4 **)(iVar6 + 0x7c);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *(undefined4 *)(iVar6 + 0x7c) = 0;
      }
      else {
        iVar4 = FUN_004a1530();
        if (iVar4 != 0) {
          *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
        }
        puVar3 = *(undefined4 **)(iVar6 + 0x7c);
        if (puVar3 != (undefined4 *)0x0) {
          piVar1 = puVar3 + 1;
          *piVar1 = *piVar1 + -1;
          if ((*piVar1 == 0) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
            (**(code **)*puVar3)(1);
          }
        }
        *(int *)(iVar6 + 0x7c) = iVar4;
      }
      *(undefined4 *)(iVar6 + 0x74) = uVar2;
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xa0));
  }
  return;
}


