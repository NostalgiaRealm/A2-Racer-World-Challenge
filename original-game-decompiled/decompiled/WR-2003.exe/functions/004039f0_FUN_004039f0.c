
/* ==== FUN_004039f0 @ 004039f0 ==== 
 * signature: undefined FUN_004039f0(void)
 * body: 004039f0-00403a4e
 */

int __fastcall FUN_004039f0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar3 = FUN_0047bbc0(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00487000(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar1 = *(undefined4 **)(param_1 + 0x50);
    if (((puVar1 != (undefined4 *)0x0) &&
        (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
       (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
    *(int *)(param_1 + 0x50) = iVar3;
    return iVar3;
  }
  return *(int *)(param_1 + 0x50);
}


