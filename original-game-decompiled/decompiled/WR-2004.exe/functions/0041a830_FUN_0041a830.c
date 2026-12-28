
/* ==== FUN_0041a830 @ 0041a830 ==== 
 * signature: undefined FUN_0041a830(void)
 * body: 0041a830-0041a8c6
 */

void __fastcall FUN_0041a830(undefined4 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *local_4;
  
  local_4 = param_1;
  iVar3 = thunk_FUN_00480530();
  uVar1 = FUN_0051a6a9(param_1[9]);
  *(undefined1 *)(iVar3 + 0x40c) = uVar1;
  uVar1 = FUN_0051a6a9(param_1[10]);
  *(undefined1 *)(iVar3 + 0x40d) = uVar1;
  cVar2 = FUN_0051a6a9(param_1[0xb]);
  if (cVar2 == '\0') {
    *(undefined4 *)(iVar3 + 0x41c) = 0;
  }
  if (param_1[0xc] != 0) {
    cVar2 = FUN_0051a6a9(param_1[0xc]);
    if (cVar2 != '\0') {
      FUN_005034d0(&local_4,1);
      if (local_4 != (undefined4 *)0x0) {
        local_4[10] = 0x10;
        iVar3 = local_4[1];
        local_4[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          local_4[1] = -1;
          (**(code **)*local_4)(1);
        }
      }
    }
  }
  return;
}


