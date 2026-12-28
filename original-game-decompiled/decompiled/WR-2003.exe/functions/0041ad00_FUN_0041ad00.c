
/* ==== FUN_0041ad00 @ 0041ad00 ==== 
 * signature: undefined FUN_0041ad00(void)
 * body: 0041ad00-0041ad9e
 */

void __fastcall FUN_0041ad00(undefined4 *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *local_4;
  
  local_4 = param_1;
  iVar3 = thunk_FUN_004825b0();
  uVar1 = FUN_0051f32c(param_1[9]);
  *(undefined1 *)(iVar3 + 0x40c) = uVar1;
  uVar1 = FUN_0051f32c(param_1[10]);
  *(undefined1 *)(iVar3 + 0x40d) = uVar1;
  cVar2 = FUN_0051f32c(param_1[0xb]);
  if (cVar2 == '\0') {
    *(undefined4 *)(iVar3 + 0x41c) = 0;
  }
  if (param_1[0xc] != 0) {
    cVar2 = FUN_0051f32c(param_1[0xc]);
    if (cVar2 != '\0') {
      FUN_00508070(&local_4,1);
      if (local_4 != (undefined4 *)0x0) {
        local_4[10] = 0x10;
        if (local_4 != (undefined4 *)0x0) {
          iVar3 = local_4[1];
          local_4[1] = iVar3 + -1;
          if ((iVar3 + -1 == 0) && (local_4[1] = -1, local_4 != (undefined4 *)0x0)) {
            (**(code **)*local_4)(1);
          }
        }
      }
    }
  }
  return;
}


