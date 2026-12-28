
/* ==== FUN_0045fde0 @ 0045fde0 ==== 
 * signature: undefined FUN_0045fde0(void)
 * body: 0045fde0-0045ffa5
 */

undefined4 * __thiscall FUN_0045fde0(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  
  FUN_00466c70(param_2,param_3);
  FUN_00475d20(s_CurrentItem_006301e0);
  puVar1 = param_1 + 0xc0;
  FUN_0046d5f0(&param_3);
  *(undefined1 *)(param_1 + 0xc4) = 1;
  *(undefined1 *)((int)param_1 + 0x311) = 0;
  FUN_004bdac0();
  FUN_004bdac0();
  param_1[0xc9] = 0;
  param_1[0xca] = 0;
  param_1[0xcb] = 0;
  *puVar1 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_ItemCount_006301d4);
  puVar2 = param_1 + 0xcc;
  FUN_00472e80(&param_3,1,0);
  *puVar2 = &PTR_FUN_0060a0a0;
  FUN_00475e70();
  FUN_00475d20(s_Looping_006301cc);
  puVar3 = param_1 + 0xd8;
  FUN_00472d50(&param_3,1,0);
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004bdac0();
  *puVar3 = &PTR_FUN_0060a10c;
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060a3e4;
  puVar4 = (undefined4 *)param_1[0xc2];
  if (param_1 != puVar4) {
    if (puVar4 != (undefined4 *)0x0) {
      param_3 = puVar4 + 0x27;
      iVar5 = 0;
      if (*(ushort *)(puVar4 + 0x28) != 0) {
        piVar6 = (int *)*param_3;
        do {
          if ((undefined4 *)*piVar6 == puVar1) {
            FUN_004ddb20(iVar5,1);
            break;
          }
          iVar5 = iVar5 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar5 < (int)(uint)*(ushort *)(puVar4 + 0x28));
      }
    }
    param_1[0xc2] = param_1;
    param_3 = puVar1;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xce]) {
    if ((undefined4 *)param_1[0xce] != (undefined4 *)0x0) {
      param_3 = puVar2;
      FUN_00472c30(&param_3);
    }
    param_1[0xce] = param_1;
    param_3 = puVar2;
    FUN_00495670(&param_3);
  }
  if (param_1 != (undefined4 *)param_1[0xda]) {
    if ((undefined4 *)param_1[0xda] != (undefined4 *)0x0) {
      param_3 = puVar3;
      FUN_00472c30(&param_3);
    }
    param_1[0xda] = param_1;
    param_3 = puVar3;
    FUN_00495670(&param_3);
  }
  return param_1;
}


