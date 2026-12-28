
/* ==== FUN_005891e0 @ 005891e0 ==== 
 * signature: undefined FUN_005891e0(void)
 * body: 005891e0-005893d4
 */

void __thiscall
FUN_005891e0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8,int param_9,undefined4 param_10,
            int param_11,int param_12)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  
  iVar1 = param_9;
  iVar5 = param_8;
  FUN_005893e0(param_2,param_3,param_4,param_6,param_7,param_8,param_9,param_10);
  iVar2 = param_11;
  if (iVar1 - iVar5 < param_12) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    *(undefined4 *)(param_1 + 0x84) = 0;
    return;
  }
  FUN_00589cb0(param_7,iVar5,iVar1,param_10,&param_9,&param_8,param_11);
  if (iVar5 < param_9) {
    puVar3 = (undefined4 *)FUN_00423d90(0x8c);
    puVar7 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0x1f] = 0;
      puVar3[0x20] = 0;
      puVar3[0x21] = 0;
      puVar3[0x22] = 0;
      *puVar3 = &PTR_FUN_0061f044;
      puVar7 = puVar3;
    }
    *(undefined4 **)(param_1 + 0x80) = puVar7;
    FUN_005891e0(param_2,param_3,param_4,param_5,param_6,param_7,iVar5,param_9,iVar2,param_10,
                 param_12);
  }
  else if (iVar5 == param_9) {
    iVar4 = FUN_00423d90(0x98);
    if (iVar4 == 0) {
      uVar6 = 0;
    }
    else {
      uVar6 = FUN_00586ec0(param_2,param_3,param_4,param_5,*(undefined2 *)(iVar2 + iVar5 * 4));
    }
    *(undefined4 *)(param_1 + 0x80) = uVar6;
  }
  if (param_8 < iVar1) {
    puVar3 = (undefined4 *)FUN_00423d90(0x8c);
    puVar7 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0x1f] = 0;
      puVar3[0x20] = 0;
      puVar3[0x21] = 0;
      puVar3[0x22] = 0;
      *puVar3 = &PTR_FUN_0061f044;
      puVar7 = puVar3;
    }
    *(undefined4 **)(param_1 + 0x84) = puVar7;
    FUN_005891e0(param_2,param_3,param_4,param_5,param_6,param_7,param_8,iVar1,iVar2,param_10,
                 param_12);
    return;
  }
  if (param_8 == iVar1) {
    iVar5 = FUN_00423d90(0x98);
    if (iVar5 != 0) {
      uVar6 = FUN_00586ec0(param_2,param_3,param_4,param_5,*(undefined2 *)(iVar2 + iVar1 * 4));
      *(undefined4 *)(param_1 + 0x84) = uVar6;
      return;
    }
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  return;
}


