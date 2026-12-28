
/* ==== FUN_006124d0 @ 006124d0 ==== 
 * signature: undefined FUN_006124d0(void)
 * body: 006124d0-00612570
 */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void __thiscall FUN_006124d0(int param_1,int *param_2)

{
  undefined *puVar1;
  int unaff_EDI;
  undefined4 *puStack_28;
  undefined *puStack_24;
  int **ppiStack_20;
  int *apiStack_14 [3];
  undefined4 auStack_8 [2];
  
  if (param_2 != (int *)0x0) {
    ppiStack_20 = (int **)0x6124e6;
    for (puVar1 = (undefined *)(**(code **)(*param_2 + 4))();
        (puVar1 != (undefined *)0x0 && (puVar1 != &DAT_006674d8));
        puVar1 = *(undefined **)(puVar1 + 4)) {
    }
  }
  ppiStack_20 = (int **)0x612515;
  puStack_28 = (undefined4 *)FUN_005c5f60();
  ppiStack_20 = apiStack_14;
  puStack_24 = &DAT_0061fde8;
  (**(code **)*puStack_28)();
  auStack_8[0] = 0;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),auStack_8);
  (**(code **)(unaff_EDI + 0x14))
            (&stack0xffffffe4,&puStack_28,apiStack_14[0],&puStack_28,0x1000000,0);
  (**(code **)(*apiStack_14[0] + 8))(apiStack_14[0]);
  return;
}


