
/* ==== FUN_005cc6c0 @ 005cc6c0 ==== 
 * signature: undefined FUN_005cc6c0(void)
 * body: 005cc6c0-005cc7ee
 */

uint * __thiscall
FUN_005cc6c0(int param_1,uint param_2,int param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8)

{
  uint *puVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  if (param_2 != 0) {
    piVar6 = *(int **)(param_2 + 0x20);
    iVar5 = *(int *)(param_1 + 0x464);
    if (piVar6 != (int *)0x0) {
      do {
        if (piVar6[3] == *(int *)(iVar5 + 4)) {
          if (piVar6 != (int *)0x0) {
            iVar5 = (**(code **)(*piVar6 + 0x10))();
            uVar4 = *(uint *)(iVar5 + 0x20);
            goto LAB_005cc74b;
          }
          break;
        }
        piVar6 = (int *)piVar6[1];
      } while (piVar6 != (int *)0x0);
    }
    cVar3 = FUN_00407a70(&DAT_006671c8);
    uVar4 = -(uint)(cVar3 != '\0') & param_2;
    if (((uVar4 != 0) &&
        (cVar3 = (**(code **)(**(int **)(iVar5 + 8) + 0x104))(uVar4), cVar3 != '\0')) &&
       (piVar6 = *(int **)(param_2 + 0x20), piVar6 != (int *)0x0)) {
      do {
        if (piVar6[3] == *(int *)(iVar5 + 4)) {
          if (piVar6 != (int *)0x0) {
            iVar5 = (**(code **)(*piVar6 + 0x10))();
            uVar4 = *(uint *)(iVar5 + 0x20);
            goto LAB_005cc74b;
          }
          break;
        }
        piVar6 = (int *)piVar6[1];
      } while (piVar6 != (int *)0x0);
    }
    uVar4 = 10;
LAB_005cc74b:
    if ((param_7 != 0) && (uVar4 != 10)) {
      puVar1 = (uint *)(param_1 + 0x644 + *(int *)(param_1 + 0x9a4) * 0x6c);
      *(int *)(param_1 + 0x9a4) = *(int *)(param_1 + 0x9a4) + 1;
      puVar1[1] = uVar4;
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      puVar2 = (undefined4 *)*puVar1;
      if (puVar2 != (undefined4 *)0x0) {
        piVar6 = puVar2 + 1;
        *piVar6 = *piVar6 + -1;
        if ((*piVar6 == 0) && (puVar2 != (undefined4 *)0x0)) {
          (**(code **)*puVar2)(1);
        }
      }
      *puVar1 = param_2;
      puVar1[3] = *(uint *)(param_1 + 0xfc + param_3 * 8);
      uVar4 = *(uint *)(param_1 + 0x100 + param_3 * 8);
      puVar1[2] = param_4;
      puVar1[4] = uVar4;
      puVar1[0x17] = param_5;
      if (param_6 < param_7) {
        puVar1[5] = param_6;
      }
      else {
        puVar1[5] = param_7 - 1;
      }
      *(undefined1 *)(puVar1 + 0x16) = 0;
      *(undefined1 *)(puVar1 + 0x18) = 0;
      puVar1[0x19] = param_8;
      return puVar1;
    }
  }
  return (uint *)0x0;
}


