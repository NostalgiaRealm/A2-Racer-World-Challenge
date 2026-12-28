
/* ==== FUN_0057cae0 @ 0057cae0 ==== 
 * signature: undefined FUN_0057cae0(void)
 * body: 0057cae0-0057cb99
 */

void FUN_0057cae0(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  puVar3 = DAT_00666a24;
  if (DAT_00666a24 != (undefined4 *)0x0) {
    piVar4 = DAT_00666a24 + 1;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  DAT_00666a24 = (undefined4 *)0x0;
  if (DAT_00666bd0 != (undefined4 *)0x0) {
    iVar1 = DAT_00666bd0[10];
    if (iVar1 != 0) {
      uVar2 = *(uint *)(iVar1 + 0x2c);
      uVar6 = 0;
      if (uVar2 != 0) {
        do {
          if (uVar6 < *(uint *)(iVar1 + 0x28)) {
            if (uVar6 < *(uint *)(iVar1 + 0x2c)) {
              if (*(int *)(*(int *)(iVar1 + 0x24) + uVar6 * 4) != 0) {
                *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + -1;
              }
            }
            else {
              *(uint *)(iVar1 + 0x2c) = uVar6 + 1;
            }
            *(undefined4 *)(*(int *)(iVar1 + 0x24) + uVar6 * 4) = 0;
          }
          if (uVar6 != 0) {
            *(undefined1 *)(iVar1 + 0x1c) = 0;
            uVar5 = 1;
            if (1 < *(uint *)(iVar1 + 0x2c)) {
              piVar4 = *(int **)(iVar1 + 0x24);
              do {
                piVar4 = piVar4 + 1;
                if (*piVar4 != 0) {
                  *(undefined1 *)(iVar1 + 0x1c) = 1;
                  break;
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(uint *)(iVar1 + 0x2c));
            }
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < uVar2);
      }
    }
    puVar3 = DAT_00666bd0;
    if (DAT_00666bd0 != (undefined4 *)0x0) {
      piVar4 = DAT_00666bd0 + 1;
      *piVar4 = *piVar4 + -1;
      if ((*piVar4 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    DAT_00666bd0 = (undefined4 *)0x0;
  }
  return;
}


