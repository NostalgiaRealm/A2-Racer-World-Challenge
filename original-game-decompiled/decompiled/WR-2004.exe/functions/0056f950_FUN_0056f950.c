
/* ==== FUN_0056f950 @ 0056f950 ==== 
 * signature: undefined FUN_0056f950(void)
 * body: 0056f950-0056fa07
 */

void __thiscall FUN_0056f950(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *local_8;
  uint local_4;
  
  if (param_1 != (undefined4 *)0x0) {
    param_1[1] = param_1[1] + 1;
  }
  uVar3 = *(uint *)(param_2 + 0x3c);
  local_8 = param_1;
  local_4 = uVar3;
  if ((*(uint *)(param_2 + 0x38) <= uVar3) &&
     (uVar5 = *(int *)(param_2 + 0x44) + uVar3, uVar5 != *(uint *)(param_2 + 0x38))) {
    uVar4 = uVar5;
    if (uVar5 < uVar3) {
      do {
        iVar1 = *(int *)(*(int *)(param_2 + 0x34) + uVar4 * 4);
        FUN_0048ba30();
        if (iVar1 != 0) {
          *(int *)(param_2 + 0x40) = *(int *)(param_2 + 0x40) + -1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(param_2 + 0x3c));
      *(uint *)(param_2 + 0x3c) = uVar5;
    }
    uVar3 = local_4;
    uVar2 = *(undefined4 *)(param_2 + 0x38);
    *(uint *)(param_2 + 0x38) = uVar5;
    uVar2 = FUN_005b2a10(uVar5,*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x34),uVar2
                        );
    *(undefined4 *)(param_2 + 0x34) = uVar2;
  }
  FUN_005b0c60(uVar3,&local_8);
  if ((local_8 != (undefined4 *)0x0) &&
     (iVar1 = local_8[1], local_8[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*local_8)(1);
  }
  return;
}


