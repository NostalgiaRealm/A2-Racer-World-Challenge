
/* ==== FUN_00461ef0 @ 00461ef0 ==== 
 * signature: undefined FUN_00461ef0(void)
 * body: 00461ef0-00462193
 */

void __thiscall FUN_00461ef0(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 900) != '\0') {
    iVar4 = *(int *)(param_1 + 0x32c);
    if (param_2 < iVar4) {
      iVar3 = iVar4 - param_2;
    }
    else {
      iVar3 = param_2 - iVar4;
    }
    if (*(int *)(param_1 + 0x35c) - iVar3 < iVar3) {
      if (param_2 < iVar4) {
        iVar4 = iVar4 + 1;
        if (iVar4 < *(int *)(param_1 + 0x35c)) {
          piVar1 = (int *)(param_1 + 0x300);
          do {
            if (iVar4 != *(int *)(param_1 + 0x32c)) {
              if ((*(char *)(param_1 + 0x310) == '\0') ||
                 (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
                cVar2 = (**(code **)(*piVar1 + 0x14))(iVar4);
                if (cVar2 != '\0') {
                  *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
                  *(int *)(param_1 + 0x328) = iVar4;
                }
                *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
                (**(code **)(*piVar1 + 0x18))(iVar4);
              }
              else {
                (**(code **)(*piVar1 + 0x1c))(iVar4);
                (**(code **)(*piVar1 + 0x18))(iVar4);
              }
              *(int *)(param_1 + 0x32c) = iVar4;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(param_1 + 0x35c));
        }
        iVar4 = 0;
        if (-1 < param_2) {
          piVar1 = (int *)(param_1 + 0x300);
          do {
            if (iVar4 != *(int *)(param_1 + 0x32c)) {
              if ((*(char *)(param_1 + 0x310) == '\0') ||
                 (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
                FUN_00476ac0(iVar4);
                *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
                (**(code **)(*piVar1 + 0x18))(iVar4);
              }
              else {
                (**(code **)(*piVar1 + 0x1c))(iVar4);
                (**(code **)(*piVar1 + 0x18))(iVar4);
              }
              *(int *)(param_1 + 0x32c) = iVar4;
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 <= param_2);
        }
      }
      if (param_2 <= *(int *)(param_1 + 0x32c)) {
        return;
      }
      iVar4 = *(int *)(param_1 + 0x32c) + -1;
      if (-1 < iVar4) {
        piVar1 = (int *)(param_1 + 0x300);
        do {
          if (iVar4 != *(int *)(param_1 + 0x32c)) {
            if ((*(char *)(param_1 + 0x310) == '\0') ||
               (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
              FUN_00476ac0(iVar4);
              *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
              (**(code **)(*piVar1 + 0x18))(iVar4);
            }
            else {
              (**(code **)(*piVar1 + 0x1c))(iVar4);
              (**(code **)(*piVar1 + 0x18))(iVar4);
            }
            *(int *)(param_1 + 0x32c) = iVar4;
          }
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
      }
      iVar4 = *(int *)(param_1 + 0x35c) + -1;
      if (iVar4 < param_2) {
        return;
      }
      piVar1 = (int *)(param_1 + 0x300);
      do {
        if (iVar4 != *(int *)(param_1 + 0x32c)) {
          if ((*(char *)(param_1 + 0x310) == '\0') ||
             (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
            FUN_00476ac0(iVar4);
            *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
            (**(code **)(*piVar1 + 0x18))(iVar4);
          }
          else {
            (**(code **)(*piVar1 + 0x1c))(iVar4);
            (**(code **)(*piVar1 + 0x18))(iVar4);
          }
          *(int *)(param_1 + 0x32c) = iVar4;
        }
        iVar4 = iVar4 + -1;
      } while (param_2 <= iVar4);
      return;
    }
  }
  if ((*(int *)(param_1 + 0x32c) < param_2) &&
     (iVar4 = *(int *)(param_1 + 0x32c) + 1, iVar4 <= param_2)) {
    piVar1 = (int *)(param_1 + 0x300);
    do {
      if (iVar4 != *(int *)(param_1 + 0x32c)) {
        if ((*(char *)(param_1 + 0x310) == '\0') ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
          FUN_00476ac0(iVar4);
          *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
          (**(code **)(*piVar1 + 0x18))(iVar4);
        }
        else {
          (**(code **)(*piVar1 + 0x1c))(iVar4);
          (**(code **)(*piVar1 + 0x18))(iVar4);
        }
        *(int *)(param_1 + 0x32c) = iVar4;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 <= param_2);
  }
  if ((param_2 < *(int *)(param_1 + 0x32c)) &&
     (iVar4 = *(int *)(param_1 + 0x32c) + -1, param_2 <= iVar4)) {
    piVar1 = (int *)(param_1 + 0x300);
    do {
      if (iVar4 != *(int *)(param_1 + 0x32c)) {
        if ((*(char *)(param_1 + 0x310) == '\0') ||
           (*(char *)(*(int *)(*(int *)(param_1 + 0x308) + 0x28) + 0x80) != '\0')) {
          FUN_00476ac0(iVar4);
          *(undefined4 *)(param_1 + 0x324) = *(undefined4 *)(param_1 + 0x328);
          (**(code **)(*piVar1 + 0x18))(iVar4);
        }
        else {
          (**(code **)(*piVar1 + 0x1c))(iVar4);
          (**(code **)(*piVar1 + 0x18))(iVar4);
        }
        *(int *)(param_1 + 0x32c) = iVar4;
      }
      iVar4 = iVar4 + -1;
    } while (param_2 <= iVar4);
  }
  return;
}


