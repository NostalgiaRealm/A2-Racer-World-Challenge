
/* ==== FUN_00468880 @ 00468880 ==== 
 * signature: undefined FUN_00468880(void)
 * body: 00468880-004689c4
 */

undefined4 * __thiscall FUN_00468880(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x378);
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  FUN_00466c70(param_2,param_1);
  FUN_00475d20(s_Checked_0063071c);
  FUN_00472d50(&param_2,0,1);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  puVar3[0xc0] = &PTR_FUN_0060a10c;
  FUN_00475e70();
  *puVar3 = &PTR_FUN_0060a7e4;
  FUN_0046d650(puVar3);
  FUN_00475d20(s_Group_00630df8);
  puVar1 = puVar3 + 0xd2;
  FUN_0046d5f0(local_8);
  *(undefined1 *)(puVar3 + 0xd6) = 0;
  *(undefined1 *)((int)puVar3 + 0x359) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  puVar3[0xdb] = 0;
  puVar3[0xdc] = 0;
  puVar3[0xdd] = 0;
  *puVar1 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  *puVar3 = &PTR_FUN_0060ad3c;
  puVar2 = (undefined4 *)puVar3[0xd4];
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
    puVar3[0xd4] = puVar3;
    local_4 = puVar1;
    FUN_00495670(&local_4);
  }
  return puVar3;
}


