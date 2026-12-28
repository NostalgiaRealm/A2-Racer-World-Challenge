
/* ==== FUN_00605e50 @ 00605e50 ==== 
 * signature: undefined FUN_00605e50(void)
 * body: 00605e50-00605ef6
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_00605e50(int param_1,int *param_2)

{
  undefined *puVar1;
  int unaff_EDI;
  undefined4 *puStack_28;
  undefined *puStack_24;
  int **ppiStack_20;
  int *apiStack_14 [3];
  undefined4 auStack_8 [2];
  
  if (param_2 != (int *)0x0) {
    ppiStack_20 = (int **)0x605e66;
    for (puVar1 = (undefined *)(**(code **)(*param_2 + 4))();
        (puVar1 != (undefined *)0x0 && (puVar1 != &DAT_00658e24));
        puVar1 = *(undefined **)(puVar1 + 4)) {
    }
  }
  ppiStack_20 = (int **)0x605e9b;
  puStack_28 = (undefined4 *)FUN_005ba900();
  ppiStack_20 = apiStack_14;
  puStack_24 = &DAT_00613f08;
  (**(code **)*puStack_28)();
  auStack_8[0] = 0;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),auStack_8);
  (**(code **)(unaff_EDI + 0x14))
            (&stack0xffffffe4,&puStack_28,apiStack_14[0],&puStack_28,0x1000000,0);
  (**(code **)(*apiStack_14[0] + 8))(apiStack_14[0]);
  return;
}


