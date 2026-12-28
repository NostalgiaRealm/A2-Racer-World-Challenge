
/* ==== FUN_004a6530 @ 004a6530 ==== 
 * signature: undefined FUN_004a6530(void)
 * body: 004a6530-004a6607
 */

undefined4 FUN_004a6530(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *extraout_EDX;
  undefined4 *puVar4;
  int local_4;
  
  if (DAT_00657178 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      puVar2[1] = 0;
      *puVar2 = &PTR_FUN_00608340;
      FUN_004bdac0();
      *puVar2 = &PTR_FUN_0060c8f4;
      local_4 = 0;
      iVar3 = thunk_FUN_00479a60(0xc);
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        FUN_004a60e0();
        *extraout_EDX = &PTR_FUN_0060c8b4;
        puVar4 = extraout_EDX;
      }
      FUN_004f73c0(puVar4);
      FUN_004ddcc0(&local_4);
      if (local_4 != 0) {
        FUN_00401e10();
      }
      puVar2[1] = puVar2[1] + 1;
    }
    puVar4 = DAT_00657178;
    if (DAT_00657178 != (undefined4 *)0x0) {
      piVar1 = DAT_00657178 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar4[1] = 0xffffffff;
        (**(code **)*puVar4)(1);
      }
    }
    DAT_00657178 = puVar2;
    return *(undefined4 *)(puVar2[2] + param_1 * 4);
  }
  return *(undefined4 *)(DAT_00657178[2] + param_1 * 4);
}


