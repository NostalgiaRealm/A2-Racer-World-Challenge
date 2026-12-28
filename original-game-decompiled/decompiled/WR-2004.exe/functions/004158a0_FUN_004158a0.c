
/* ==== FUN_004158a0 @ 004158a0 ==== 
 * signature: undefined FUN_004158a0(void)
 * body: 004158a0-00415983
 */

void __fastcall FUN_004158a0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if ((iVar1 != 0) && (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  if (iVar1 != 0) {
    FUN_004bf620((int *)(param_1 + 0x18));
    iVar1 = *(int *)(param_1 + 0x10);
    iVar3 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar3;
    if (iVar3 == 0) {
      FUN_00401e00();
    }
    if (iVar1 != 0) {
      if (iVar1 == 1) {
        puVar2 = *(undefined4 **)(param_1 + 0x18);
        if (puVar2 != (undefined4 *)0x0) {
          puVar2[1] = puVar2[1] + 1;
        }
        FUN_004ffdc0();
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
          FUN_00401e00();
        }
        if (iVar1 != 0) {
          iVar1 = *(int *)(param_1 + 0x1c);
          if (iVar1 != 0) {
            *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
          }
          FUN_004ff770();
          if ((iVar1 != 0) &&
             (iVar3 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar3, iVar3 == 0)) {
            FUN_00401e00();
            return;
          }
        }
      }
    }
  }
  return;
}


