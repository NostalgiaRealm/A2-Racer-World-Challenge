
/* ==== FUN_0045be80 @ 0045be80 ==== 
 * signature: undefined FUN_0045be80(void)
 * body: 0045be80-0045bf5c
 */

void __fastcall FUN_0045be80(int *param_1)

{
  ushort uVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  int *local_4;
  
  local_4 = param_1;
  if (((char)param_1[0xf] != '\0') && (param_1[0x10] != 0)) {
    FUN_0045d270();
    FUN_0045d3b0();
  }
  FUN_00496c20(param_1[0x13]);
  if ((char)param_1[0x2f] != '\0') {
    FUN_0045a8f0();
    FUN_0045a9c0();
    FUN_0045aac0();
    uVar1 = *(ushort *)(param_1 + 0x2b);
    iVar4 = 0;
    if (uVar1 != 0) {
      do {
        local_4 = *(int **)(param_1[0x2a] + iVar4 * 4);
        if (local_4 != (int *)0x0) {
          local_4[1] = local_4[1] + 1;
        }
        cVar3 = FUN_00495e70(0x3a83126f);
        if (cVar3 == '\0') {
          cVar3 = FUN_00495f60(0x3a83126f);
          if (cVar3 != '\0') {
            (**(code **)(*param_1 + 0x50))(&local_4);
          }
        }
        else {
          (**(code **)(*param_1 + 0x4c))(&local_4);
        }
        if (local_4 != (int *)0x0) {
          iVar2 = local_4[1];
          local_4[1] = iVar2 + -1;
          if (iVar2 + -1 == 0) {
            local_4[1] = -1;
            (**(code **)*local_4)(1);
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < (int)(uint)uVar1);
    }
  }
  return;
}


