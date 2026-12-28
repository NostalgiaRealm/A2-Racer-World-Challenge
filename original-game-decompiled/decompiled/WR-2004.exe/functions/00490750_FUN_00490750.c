
/* ==== FUN_00490750 @ 00490750 ==== 
 * signature: undefined FUN_00490750(void)
 * body: 00490750-004908af
 */

void __thiscall FUN_00490750(int param_1,char param_2,undefined4 param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  float10 fVar4;
  
  fVar3 = *(float *)(param_1 + 0x124) * *(float *)(param_1 + 0x13c);
  if (((param_2 != '\0') && (*(float *)(param_1 + 0x120) < fVar3 * 0.2777778)) &&
     (*(int *)(param_1 + 0x1b8) + -1 <= *(int *)(param_1 + 0x130))) {
    fVar1 = *(float *)(param_1 + 0x120);
    if (fVar1 < 0.0) {
      fVar1 = 0.0;
    }
    iVar2 = **(int **)(param_1 + 0x18);
    fVar3 = (1.0 - fVar1 / fVar3) *
            param_4 * 20.0 * *(float *)(*(int *)(*(int *)(param_1 + 0x10) + 0x98) + 0x20) * 0.9;
    if (iVar2 != 0) {
      if (((*(char *)(iVar2 + 0x90) == '\0') || (*(float *)(iVar2 + 0x74) != 0.0)) ||
         ((fVar3 != *(float *)(iVar2 + 0x78) || (*(float *)(iVar2 + 0x7c) != 0.0)))) {
        *(undefined4 *)(iVar2 + 0x74) = 0;
        *(float *)(iVar2 + 0x78) = fVar3;
        *(undefined4 *)(iVar2 + 0x7c) = 0;
        *(undefined4 *)(iVar2 + 0x80) = 0;
        *(float *)(iVar2 + 0x84) = fVar3;
        *(undefined4 *)(iVar2 + 0x88) = 0;
        fVar4 = (float10)FUN_0041e990();
        if (fVar4 < (float10)1e-10) {
          *(undefined1 *)(iVar2 + 0x90) = 0;
          return;
        }
        *(undefined1 *)(iVar2 + 0x90) = 1;
      }
      FUN_00433a80();
    }
  }
  return;
}


