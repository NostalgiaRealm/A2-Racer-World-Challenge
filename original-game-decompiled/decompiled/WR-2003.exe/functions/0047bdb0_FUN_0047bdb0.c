
/* ==== FUN_0047bdb0 @ 0047bdb0 ==== 
 * signature: undefined FUN_0047bdb0(void)
 * body: 0047bdb0-0047be08
 */

void __fastcall FUN_0047bdb0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    puVar3 = (undefined4 *)FUN_00423d90(0xc);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = param_1;
      *puVar3 = &PTR_FUN_006178c8;
    }
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 4);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 4) = puVar3;
  }
  return;
}


