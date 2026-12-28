
/* ==== FUN_004605d6 @ 004605d6 ==== 
 * signature: undefined FUN_004605d6(void)
 * body: 004605d6-004605d7
 */

void __fastcall FUN_004605d6(int param_1,char param_2,int param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *unaff_EBX;
  char *unaff_EDI;
  
  *unaff_EBX = *unaff_EBX + '\x01';
  *unaff_EDI = *unaff_EDI + param_2;
  iVar3 = in(3);
  *(char *)(iVar3 + -0x6f6f6f70) = *(char *)(iVar3 + -0x6f6f6f70) + param_2;
  if (*(char *)(param_1 + 900) != '\0') {
    iVar3 = *(int *)(param_1 + 0x32c);
    if (param_3 < iVar3) {
      iVar4 = iVar3 - param_3;
    }
    else {
      iVar4 = param_3 - iVar3;
    }
    if (*(int *)(param_1 + 0x35c) - iVar4 < iVar4) {
      if (param_3 < iVar3) {
        iVar3 = iVar3 + 1;
        if (iVar3 < *(int *)(param_1 + 0x35c)) {
          piVar1 = (int *)(param_1 + 0x300);
          do {
            if (iVar3 != *(int *)(param_1 + 0x32c)) {
              if ((*(char *)(param_1 + 0x310) == '\0') ||
                 (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
                cVar2 = (**(code **)(*piVar1 + 0x14))(iVar3);
                if (cVar2 != '\0') {
                  *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
                  *(int *)(param_1 + 0x328) = iVar3;
                }
                *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
                (**(code **)(*piVar1 + 0x18))(iVar3);
              }
              else {
                (**(code **)(*piVar1 + 0x1c))(iVar3);
                (**(code **)(*piVar1 + 0x18))(iVar3);
              }
              *(int *)(param_1 + 0x32c) = iVar3;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < *(int *)(param_1 + 0x35c));
        }
        iVar3 = 0;
        if (-1 < param_3) {
          piVar1 = (int *)(param_1 + 0x300);
          do {
            if (iVar3 != *(int *)(param_1 + 0x32c)) {
              if ((*(char *)(param_1 + 0x310) == '\0') ||
                 (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
                FUN_00474ac0(iVar3);
                *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
                (**(code **)(*piVar1 + 0x18))(iVar3);
              }
              else {
                (**(code **)(*piVar1 + 0x1c))(iVar3);
                (**(code **)(*piVar1 + 0x18))(iVar3);
              }
              *(int *)(param_1 + 0x32c) = iVar3;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 <= param_3);
        }
      }
      if (param_3 <= *(int *)(param_1 + 0x32c)) {
        return;
      }
      iVar3 = *(int *)(param_1 + 0x32c) + -1;
      if (-1 < iVar3) {
        piVar1 = (int *)(param_1 + 0x300);
        do {
          if (iVar3 != *(int *)(param_1 + 0x32c)) {
            if ((*(char *)(param_1 + 0x310) == '\0') ||
               (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
              FUN_00474ac0(iVar3);
              *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
              (**(code **)(*piVar1 + 0x18))(iVar3);
            }
            else {
              (**(code **)(*piVar1 + 0x1c))(iVar3);
              (**(code **)(*piVar1 + 0x18))(iVar3);
            }
            *(int *)(param_1 + 0x32c) = iVar3;
          }
          iVar3 = iVar3 + -1;
        } while (-1 < iVar3);
      }
      iVar3 = *(int *)(param_1 + 0x35c) + -1;
      if (iVar3 < param_3) {
        return;
      }
      piVar1 = (int *)(param_1 + 0x300);
      do {
        if (iVar3 != *(int *)(param_1 + 0x32c)) {
          if ((*(char *)(param_1 + 0x310) == '\0') ||
             (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
            FUN_00474ac0(iVar3);
            *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
            (**(code **)(*piVar1 + 0x18))(iVar3);
          }
          else {
            (**(code **)(*piVar1 + 0x1c))(iVar3);
            (**(code **)(*piVar1 + 0x18))(iVar3);
          }
          *(int *)(param_1 + 0x32c) = iVar3;
        }
        iVar3 = iVar3 + -1;
      } while (param_3 <= iVar3);
      return;
    }
  }
  if ((*(int *)(param_1 + 0x32c) < param_3) &&
     (iVar3 = *(int *)(param_1 + 0x32c) + 1, iVar3 <= param_3)) {
    piVar1 = (int *)(param_1 + 0x300);
    do {
      if (iVar3 != *(int *)(param_1 + 0x32c)) {
        if ((*(char *)(param_1 + 0x310) == '\0') ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
          FUN_00474ac0(iVar3);
          *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
          (**(code **)(*piVar1 + 0x18))(iVar3);
        }
        else {
          (**(code **)(*piVar1 + 0x1c))(iVar3);
          (**(code **)(*piVar1 + 0x18))(iVar3);
        }
        *(int *)(param_1 + 0x32c) = iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= param_3);
  }
  if ((param_3 < *(int *)(param_1 + 0x32c)) &&
     (iVar3 = *(int *)(param_1 + 0x32c) + -1, param_3 <= iVar3)) {
    piVar1 = (int *)(param_1 + 0x300);
    do {
      if (iVar3 != *(int *)(param_1 + 0x32c)) {
        if ((*(char *)(param_1 + 0x310) == '\0') ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
          FUN_00474ac0(iVar3);
          *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
          (**(code **)(*piVar1 + 0x18))(iVar3);
        }
        else {
          (**(code **)(*piVar1 + 0x1c))(iVar3);
          (**(code **)(*piVar1 + 0x18))(iVar3);
        }
        *(int *)(param_1 + 0x32c) = iVar3;
      }
      iVar3 = iVar3 + -1;
    } while (param_3 <= iVar3);
  }
  return;
}


