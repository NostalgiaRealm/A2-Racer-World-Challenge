
/* ==== FUN_0048cd40 @ 0048cd40 ==== 
 * signature: undefined FUN_0048cd40(void)
 * body: 0048cd40-0048ce7e
 */

int __thiscall FUN_0048cd40(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  char cStack_d;
  int local_c;
  undefined4 *puStack_8;
  undefined4 uStack_4;
  
  uVar6 = 0;
  local_c = 0;
  if (*(int *)(param_2 + 0xf0) == 0) {
    return 0;
  }
  do {
    piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + uVar6 * 4);
    if (piVar1 != (int *)0x0) {
      for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
          puVar4 = (undefined4 *)puVar4[1]) {
        if (puVar4 == &DAT_00666ec8) {
          bVar3 = 1;
          goto LAB_0048cd8f;
        }
      }
      bVar3 = 0;
LAB_0048cd8f:
      puVar4 = (undefined4 *)(-(uint)bVar3 & (uint)piVar1);
      if (puVar4 == (undefined4 *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00666f00) {
            bVar3 = 1;
            goto LAB_0048ce3c;
          }
        }
        bVar3 = 0;
LAB_0048ce3c:
        if ((-(uint)bVar3 & (uint)piVar1) != 0) {
          iVar5 = FUN_0048cd40(-(uint)bVar3 & (uint)piVar1);
          local_c = local_c + iVar5;
        }
      }
      else {
        uStack_4 = puVar4[0x3b];
        puVar4[1] = puVar4[1] + 1;
        puStack_8 = puVar4;
        iVar5 = FUN_0047b7a0(&uStack_4,&cStack_d);
        if (((char)param_1[4] == '\0') || (cStack_d == '\0')) {
          FUN_0048e1b0(*param_1 + iVar5 * 4,1,&puStack_8);
        }
        else {
          iVar5 = -1;
        }
        if (((puStack_8 != (undefined4 *)0x0) &&
            (iVar2 = puStack_8[1], puStack_8[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
           (puStack_8 != (undefined4 *)0x0)) {
          (**(code **)*puStack_8)(1);
        }
        if (-1 < iVar5) {
          local_c = local_c + 1;
        }
      }
    }
    uVar6 = uVar6 + 1;
    if (*(uint *)(param_2 + 0xf0) <= uVar6) {
      return local_c;
    }
  } while( true );
}


