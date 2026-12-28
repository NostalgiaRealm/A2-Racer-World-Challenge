
/* ==== FUN_0043afec @ 0043afec ==== 
 * signature: undefined __register FUN_0043afec(int param_1, char param_2)
 * body: 0043afec-0043b025
 */

void FUN_0043afec(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f8)) {
    *(char *)(param_1 + 0x1f8) = param_2;
    if (param_2 == '\0') {
      FUN_0043ab44(*(int *)(param_1 + 0x1f0),0);
      FUN_0043ab44(*(int *)(param_1 + 500),0);
    }
    else {
      FUN_0043afc8(param_1);
    }
  }
  return;
}


