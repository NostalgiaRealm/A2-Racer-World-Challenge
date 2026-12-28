
/* ==== FUN_00415bd0 @ 00415bd0 ==== 
 * signature: undefined FUN_00415bd0(void)
 * body: 00415bd0-00415cb8
 */

void __fastcall FUN_00415bd0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
    FUN_004f4230();
  }
  if (iVar1 != 0) {
    FUN_0050fda0((int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x10);
    if ((param_1 != 0) &&
       (iVar3 = *(int *)(param_1 + 4) + -1, *(int *)(param_1 + 4) = iVar3, iVar3 == 0)) {
      FUN_004f4230();
    }
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        FUN_00504880();
        if ((puVar2 != (undefined4 *)0x0) &&
           (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      else {
        iVar1 = *(int *)(param_1 + 0x1c);
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
        if ((iVar1 != 0) &&
           (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
          FUN_004f4230();
        }
        if (iVar1 != 0) {
          iVar1 = *(int *)(param_1 + 0x1c);
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          FUN_00504240();
          if ((iVar1 != 0) &&
             (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
            FUN_004f4230();
            return;
          }
        }
      }
    }
  }
  return;
}


