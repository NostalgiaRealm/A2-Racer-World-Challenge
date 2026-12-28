
/* ==== FUN_004beb00 @ 004beb00 ==== 
 * signature: undefined FUN_004beb00(void)
 * body: 004beb00-004bec56
 */

void __fastcall FUN_004beb00(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 *local_4;
  
  iVar6 = 0;
  piVar4 = (int *)0x0;
  local_4 = param_1;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1[2] + iVar6 * 4) + 0x24);
      piVar2 = *(int **)(iVar1 + 0x18);
      if (piVar2 != piVar4) {
        piVar4 = piVar2;
      }
      (**(code **)(*piVar2 + 0xa0))(&local_4,iVar1);
      if (((local_4 != (undefined4 *)0x0) &&
          (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
         (local_4 != (undefined4 *)0x0)) {
        (**(code **)*local_4)(1);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_004c2600();
  if (piVar4[0x3c] != 0) {
    do {
      if (*(int *)(piVar4[0x3a] + -4 + piVar4[0x3c] * 4) != 0) break;
      iVar6 = piVar4[0x3c] + -1;
      piVar4[0x3c] = iVar6;
    } while (iVar6 != 0);
  }
  piVar2 = (int *)param_1[6];
  if (piVar4 != piVar2) {
    if (piVar2[0x3d] != piVar2[0x3c]) {
      if ((piVar2[0x3d] != 0) && (uVar5 = 0, piVar2[0x3c] != 0)) {
        iVar6 = 0;
        do {
          iVar1 = piVar2[0x3a];
          iVar3 = *(int *)(iVar1 + uVar5 * 4);
          if (iVar3 != 0) {
            if (*(int *)(iVar1 + iVar6) != iVar3) {
              if (iVar3 != 0) {
                *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
              }
              if (*(int *)(iVar1 + iVar6) != 0) {
                FUN_004019a0();
              }
              *(undefined4 *)(iVar1 + iVar6) = *(undefined4 *)(iVar1 + uVar5 * 4);
            }
            iVar6 = iVar6 + 4;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)piVar2[0x3c]);
      }
      iVar6 = piVar2[0x3b];
      iVar1 = piVar2[0x3d];
      piVar2[0x3c] = iVar1;
      piVar2[0x3b] = iVar1;
      iVar6 = FUN_0045b940(iVar1,iVar1,piVar2[0x3a],iVar6);
      piVar2[0x3a] = iVar6;
    }
    if (piVar2[0x3c] != 0) {
      do {
        if (*(int *)(piVar2[0x3a] + -4 + piVar2[0x3c] * 4) != 0) {
          return;
        }
        iVar6 = piVar2[0x3c] + -1;
        piVar2[0x3c] = iVar6;
      } while (iVar6 != 0);
    }
  }
  return;
}


