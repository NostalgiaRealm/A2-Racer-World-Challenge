
/* ==== FUN_004cdfb0 @ 004cdfb0 ==== 
 * signature: undefined FUN_004cdfb0(void)
 * body: 004cdfb0-004ce4c7
 */

void __fastcall FUN_004cdfb0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *puVar7;
  bool bVar8;
  int local_20;
  int local_1c [7];
  
  piVar6 = (int *)(param_1 + 0x1d0);
  piVar5 = local_1c;
  for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar5 = *piVar6;
    piVar6 = piVar6 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar3 = *(int *)(param_1 + 0xb8);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
  }
  else if ((((*(char *)(iVar3 + 0x11) != '\0') || (*(int *)(param_1 + 0x1b4) == -1)) ||
           (*(int *)(param_1 + 0x1b8) == -1)) ||
          (((*(int *)(param_1 + 0x1bc) == -1 || (*(int *)(param_1 + 0x1c0) == -1)) ||
           ((*(int *)(param_1 + 0x1c4) == -1 ||
            ((*(int *)(param_1 + 0x1c8) == -1 || (*(int *)(param_1 + 0x1cc) == -1)))))))) {
    *(undefined4 *)(param_1 + 0x1b8) = 0;
    *(undefined4 *)(param_1 + 0x1bc) = 0;
    *(undefined4 *)(param_1 + 0x1c0) = 0;
    *(undefined4 *)(param_1 + 0x1c4) = 0;
    *(undefined4 *)(param_1 + 0x1b4) = 0;
    *(undefined4 *)(param_1 + 0x1c8) = 0;
    *(undefined4 *)(param_1 + 0x1cc) = 0;
    iVar4 = 0;
    if (*(short *)(iVar3 + 0xc) != 0) {
      do {
        iVar1 = *(int *)(*(int *)(iVar3 + 8) + iVar4 * 4);
        if (*(char *)(iVar1 + 0x2c) != '\0') {
          switch(*(undefined4 *)(iVar1 + 0x40)) {
          case 10:
          case 0xb:
          case 0xd:
            *(undefined4 *)(param_1 + 0x1b8) = 1;
            *(undefined4 *)(param_1 + 0x1c0) = 1;
            *(undefined4 *)(param_1 + 0x1c4) = 1;
            break;
          case 0xc:
            *(undefined4 *)(param_1 + 0x1bc) = 1;
            break;
          case 0xf:
            *(undefined4 *)(param_1 + 0x1cc) = 1;
            break;
          case 0x10:
            *(undefined4 *)(param_1 + 0x1c8) = 1;
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)*(ushort *)(iVar3 + 0xc));
    }
    *(undefined1 *)(iVar3 + 0x11) = 0;
  }
  if (*(int *)(param_1 + 0x1b8) == 1) {
    local_1c[1] = 0;
  }
  if (*(int *)(param_1 + 0x1c4) == 1) {
    local_1c[4] = 0;
  }
  if (*(int *)(param_1 + 0x1c0) == 1) {
    local_1c[3] = 0;
  }
  if (*(int *)(param_1 + 0x1bc) == 1) {
    local_1c[2] = 0;
  }
  if (*(int *)(param_1 + 0x1b4) == 1) {
    local_1c[0] = 0;
  }
  if (*(int *)(param_1 + 0x1c8) == 1) {
    local_1c[5] = 0;
  }
  if (*(int *)(param_1 + 0x1cc) == 1) {
    local_1c[6] = 0;
  }
  if (*(int *)(param_1 + 0x1ec) != local_1c[0]) {
    bVar8 = local_1c[0] == 1;
    iVar3 = 0;
    *(int *)(param_1 + 0x1ec) = local_1c[0];
    if (*(short *)(param_1 + 0x124) != 0) {
      do {
        if (*(int *)(*(int *)(*(int *)(param_1 + 0x120) + iVar3 * 4) + 0x10) == 0xe) {
          FUN_004d05f0(bVar8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x124));
    }
  }
  if (((((*(int *)(param_1 + 0x1f0) != local_1c[1]) || (*(int *)(param_1 + 0x1f8) != local_1c[3]))
       || (*(int *)(param_1 + 500) != local_1c[2])) ||
      ((*(int *)(param_1 + 0x1fc) != local_1c[4] || (*(int *)(param_1 + 0x200) != local_1c[5])))) ||
     (*(int *)(param_1 + 0x204) != local_1c[6])) {
    piVar6 = local_1c;
    piVar5 = (int *)(param_1 + 0x1ec);
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = *piVar6;
      piVar6 = piVar6 + 1;
      piVar5 = piVar5 + 1;
    }
    iVar3 = 0;
    if (*(short *)(param_1 + 0x124) != 0) {
      do {
        piVar6 = *(int **)(*(int *)(param_1 + 0x120) + iVar3 * 4);
        switch(piVar6[4]) {
        case 10:
          iVar4 = *(int *)(param_1 + 0x1f8);
          break;
        case 0xb:
          iVar4 = *(int *)(param_1 + 0x1f0);
          break;
        case 0xc:
          iVar4 = *(int *)(param_1 + 500);
          break;
        case 0xd:
          iVar4 = *(int *)(param_1 + 0x1fc);
          break;
        default:
          goto switchD_004ce20a_caseD_e;
        case 0xf:
          iVar4 = *(int *)(param_1 + 0x204);
          break;
        case 0x10:
          iVar4 = *(int *)(param_1 + 0x200);
        }
        bVar8 = iVar4 == 1;
        if (bVar8 != (bool)(char)piVar6[3]) {
          *(bool *)(piVar6 + 3) = bVar8;
          if (bVar8) {
            (**(code **)(*piVar6 + 4))();
          }
          else {
            (**(code **)(*piVar6 + 8))();
          }
        }
switchD_004ce20a_caseD_e:
        iVar3 = iVar3 + 1;
      } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x124));
    }
    local_20 = 0;
    if (*(short *)(param_1 + 0x118) != 0) {
      do {
        iVar3 = *(int *)(*(int *)(param_1 + 0x114) + local_20 * 4);
        switch(*(undefined4 *)(iVar3 + 0x1c)) {
        case 10:
          bVar8 = *(int *)(param_1 + 0x1f8) == 1;
          if (bVar8 != (bool)*(char *)(iVar3 + 0x10)) {
            if (bVar8) {
              iVar4 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
              if (iVar4 == 0) {
LAB_004ce32c:
                iVar4 = 0;
              }
              else {
                iVar4 = *(int *)(iVar4 + 4);
              }
              goto LAB_004ce32e;
            }
LAB_004ce351:
            puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
            if (*(int *)(*(int *)(iVar3 + 0x18) + 4) != 0) {
              FUN_00401960();
            }
LAB_004ce49e:
            *puVar7 = 0;
            *(undefined1 *)(iVar3 + 0x10) = 0;
          }
          break;
        case 0xb:
          bVar8 = *(int *)(param_1 + 0x1f0) == 1;
          if (bVar8 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar8) goto LAB_004ce351;
            iVar4 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar4 == 0) goto LAB_004ce32c;
            iVar4 = *(int *)(iVar4 + 4);
LAB_004ce32e:
            piVar6 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            if (*piVar6 != 0) {
              FUN_00401960();
            }
            *piVar6 = iVar4;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0xc:
          bVar8 = *(int *)(param_1 + 500) == 1;
          if (bVar8 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar8) {
LAB_004ce486:
              puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 4);
              puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
              if (puVar2 != (undefined4 *)0x0) {
                piVar6 = puVar2 + 1;
                *piVar6 = *piVar6 + -1;
                if (*piVar6 == 0) {
                  (**(code **)*puVar2)(1);
                }
              }
              goto LAB_004ce49e;
            }
            iVar4 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(iVar4 + 4);
            }
            piVar6 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            if (*piVar6 == 0) goto LAB_004ce47e;
            FUN_00401960();
            *piVar6 = iVar4;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0xd:
          bVar8 = *(int *)(param_1 + 0x1fc) == 1;
          if (bVar8 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar8) goto LAB_004ce351;
            iVar4 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar4 == 0) goto LAB_004ce32c;
            iVar4 = *(int *)(iVar4 + 4);
            goto LAB_004ce32e;
          }
          break;
        case 0xf:
          bVar8 = *(int *)(param_1 + 0x204) == 1;
          if (bVar8 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar8) goto LAB_004ce486;
            iVar4 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(iVar4 + 4);
            }
            piVar6 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            puVar2 = (undefined4 *)*piVar6;
            if (puVar2 != (undefined4 *)0x0) {
              piVar5 = puVar2 + 1;
              *piVar5 = *piVar5 + -1;
              if (*piVar5 == 0) {
                (**(code **)*puVar2)(1);
              }
            }
LAB_004ce47e:
            *piVar6 = iVar4;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
          break;
        case 0x10:
          bVar8 = *(int *)(param_1 + 0x200) == 1;
          if (bVar8 != (bool)*(char *)(iVar3 + 0x10)) {
            if (!bVar8) {
              puVar2 = *(undefined4 **)(*(int *)(iVar3 + 0x18) + 4);
              puVar7 = (undefined4 *)(*(int *)(iVar3 + 0x18) + 4);
              if (puVar2 != (undefined4 *)0x0) {
                piVar6 = puVar2 + 1;
                *piVar6 = *piVar6 + -1;
                if (*piVar6 == 0) {
                  (**(code **)*puVar2)(1);
                }
              }
              goto LAB_004ce49e;
            }
            iVar4 = **(int **)(*(int *)(iVar3 + 0x14) + 0x24);
            if (iVar4 == 0) {
              iVar4 = 0;
            }
            else {
              iVar4 = *(int *)(iVar4 + 4);
            }
            piVar6 = (int *)(*(int *)(iVar3 + 0x18) + 4);
            if (iVar4 != 0) {
              *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
            }
            puVar2 = (undefined4 *)*piVar6;
            if (puVar2 != (undefined4 *)0x0) {
              piVar5 = puVar2 + 1;
              *piVar5 = *piVar5 + -1;
              if (*piVar5 == 0) {
                (**(code **)*puVar2)(1);
              }
            }
            *piVar6 = iVar4;
            *(undefined1 *)(iVar3 + 0x10) = 1;
          }
        }
        local_20 = local_20 + 1;
      } while (local_20 < (int)(uint)*(ushort *)(param_1 + 0x118));
    }
  }
  return;
}


