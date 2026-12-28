
/* ==== FUN_00469190 @ 00469190 ==== 
 * signature: undefined FUN_00469190(void)
 * body: 00469190-00469283
 */

undefined4 * __thiscall FUN_00469190(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x1d0);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_0045e470(param_2,param_1);
  puVar3[0x66] = 0;
  *(undefined2 *)(puVar3 + 0x67) = 0;
  *(undefined2 *)((int)puVar3 + 0x19e) = 0;
  FUN_00475d20(s_Progress_00630f7c);
  puVar1 = puVar3 + 0x68;
  FUN_0046d5f0(&param_2);
  *(undefined1 *)(puVar3 + 0x6c) = 1;
  *(undefined1 *)((int)puVar3 + 0x1b1) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  puVar3[0x71] = 0;
  puVar3[0x72] = 0;
  puVar3[0x73] = 0;
  *puVar1 = &PTR_FUN_0060af98;
  FUN_00475e70();
  *puVar3 = &PTR_FUN_0060aefc;
  puVar2 = (undefined4 *)puVar3[0x6a];
  if (puVar3 != puVar2) {
    if (puVar2 != (undefined4 *)0x0) {
      iVar4 = 0;
      if (*(ushort *)(puVar2 + 0x28) != 0) {
        piVar5 = (int *)puVar2[0x27];
        do {
          if ((undefined4 *)*piVar5 == puVar1) {
            FUN_004ddb20(iVar4,1);
            break;
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (iVar4 < (int)(uint)*(ushort *)(puVar2 + 0x28));
      }
    }
    puVar3[0x6a] = puVar3;
    local_4 = puVar1;
    FUN_00495670(&local_4);
  }
  return puVar3;
}


