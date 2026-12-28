
/* ==== FUN_0043c9d0 @ 0043c9d0 ==== 
 * signature: undefined __register FUN_0043c9d0(int * param_1, int * param_2)
 * body: 0043c9d0-0043ca94
 */

void FUN_0043c9d0(int *param_1,int *param_2)

{
  HBRUSH hbr;
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  RECT local_1c;
  int *local_c;
  int *local_8;
  
  iVar1 = *param_2;
  local_c = param_2;
  local_8 = param_1;
  if (iVar1 == 0x14) {
    hbr = (HBRUSH)FUN_00416f08(param_1[0x4c]);
    (**(code **)(*local_8 + 0x40))(local_8,&local_1c);
    FillRect((HDC)local_c[1],&local_1c,hbr);
    local_c[3] = 1;
    return;
  }
  if (iVar1 == 0x3f) {
    FUN_0043c944();
    if (*(char *)((int)local_8 + 0x217) == '\x02') {
      iVar1 = FUN_0043cd28((int)local_8);
      if ((iVar1 == 0) || (uVar2 = FUN_0043c990(), (char)uVar2 == '\0')) {
        cVar3 = '\x01';
      }
      else {
        cVar3 = '\0';
      }
      FUN_00439b08((HWND)local_8[0x8f],cVar3);
      return;
    }
    return;
  }
  if (iVar1 != 0x84) {
    FUN_0043c944();
    return;
  }
  FUN_0043c944();
  if (local_c[3] != 1) {
    return;
  }
  local_c[3] = -1;
  return;
}


